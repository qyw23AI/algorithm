/*
 * @lc app=leetcode.cn id=787 lang=cpp
 * @lcpr version=
 *
 * [787] K 站中转内最便宜的航班
 *
 * https://leetcode.cn/problems/cheapest-flights-within-k-stops/description/
 *
 * algorithms
 * Medium (40.95%)
 * Likes:    732
 * Dislikes: 0
 * Total Accepted:    93.1K
 * Total Submissions: 227.3K
 * Testcase Example:  '4\n' +
  '[[0,1,100],[1,2,100],[2,0,100],[1,3,600],[2,3,200]]\n' +
  '0\n' +
  '3\n' +
  '1\n' +
  '3\n' +
  '[[0,1,100],[1,2,100],[0,2,500]]\n' +
  '0\n' +
  '2\n' +
  '1\n' +
  '3\n' +
  '[[0,1,100],[1,2,100],[0,2,500]]\n' +
  '0\n' +
  '2\n' +
  '0'
 *
 * 有 n 个城市通过一些航班连接。给你一个数组 flights ，其中 flights[i] = [fromi, toi, pricei]
 * ，表示该航班都从城市 fromi 开始，以价格 pricei 抵达 toi。
 * 
 * 现在给定所有的城市和航班，以及出发城市 src 和目的地 dst，你的任务是找到出一条最多经过 k 站中转的路线，使得从 src 到 dst 的
 * 价格最便宜 ，并返回该价格。 如果不存在这样的路线，则输出 -1。
 * 
 * 
 * 
 * 示例 1：
 * 
 * 输入: 
 * n = 4, flights = [[0,1,100],[1,2,100],[2,0,100],[1,3,600],[2,3,200]], src =
 * 0, dst = 3, k = 1
 * 输出: 700 
 * 解释: 城市航班图如上
 * 从城市 0 到城市 3 经过最多 1 站的最佳路径用红色标记，费用为 100 + 600 = 700。
 * 请注意，通过城市 [0, 1, 2, 3] 的路径更便宜，但无效，因为它经过了 2 站。
 * 
 * 
 * 示例 2：
 * 
 * 输入: 
 * n = 3, edges = [[0,1,100],[1,2,100],[0,2,500]], src = 0, dst = 2, k = 1
 * 输出: 200
 * 解释: 
 * 城市航班图如上
 * 从城市 0 到城市 2 经过最多 1 站的最佳路径标记为红色，费用为 100 + 100 = 200。
 * 
 * 
 * 示例 3：
 * 
 * 输入：n = 3, flights = [[0,1,100],[1,2,100],[0,2,500]], src = 0, dst = 2, k = 0
 * 输出：500
 * 解释：
 * 城市航班图如上
 * 从城市 0 到城市 2 不经过站点的最佳路径标记为红色，费用为 500。
 * 
 * 
 * 提示：
 * 
 * 
 * 2 <= n <= 100
 * 0 <= flights.length <= (n * (n - 1) / 2)
 * flights[i].length == 3
 * 0 <= fromi, toi < n
 * fromi != toi
 * 1 <= pricei <= 10^4
 * 航班没有重复，且不存在自环
 * 0 <= src, dst, k < n
 * src != dst
 * 
 * 
 */

// @lc code=start
#include<vector>
#include<queue>
using namespace std;

class Solution {
public:
    struct State
    {
        int node;
        int priceFromStart;
        int edgesFromStart; //记录从开始节点到终点节点的所需要经过的边
        State(int _node, int _priceFromStart, int _edgesFromStart)
            : node(_node), priceFromStart(_priceFromStart), edgesFromStart(_edgesFromStart){}
        bool operator>(const State& a)const{
            return priceFromStart > a.priceFromStart;
        }    
    };
    vector<vector<vector<int>>> buildGraph(int n, vector<vector<int>>& flights){
        vector<vector<vector<int>>> graph(n);
        for(auto & e: flights){
            int to = e[1];
            int price = e[2];
            graph[e[0]].push_back({to, price});
        }
        return graph;
    }
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<vector<int>>> graph = buildGraph(n, flights); 
        return djikstra(n, graph,   src, dst, k);       
    }
    int djikstra(int n, vector<vector<vector<int>>>& graph, int src, int dst, int k){
        vector<vector<int>> distTo(n, vector<int>(k+1)); //记录到节点，k个中转站所需要的最小price
        priority_queue<State,vector<State>, greater<State>> pq; 
        pq.emplace(src, 0, 0);
        distTo[src][0]=0;
        while(!pq.empty()){
            State state = pq.top();pq.pop();
            int curNode = state.node;
            int curPriceFromStart = state.priceFromStart;
            int curEdgesFromStart = state.edgesFromStart;
            if(distTo[curNode][curEdgesFromStart-1]<curPriceFromStart){
                continue;
            }
            if(curNode==dst){
                return distTo[curNode][curEdgesFromStart-1];
            }
            for(auto & e: graph[curNode]){
                int nextNode = e[0];
                int nextPriceFromStart = e[1]+ curPriceFromStart;
                int nextEdgesFromStart = curEdgesFromStart +1;
                if(nextEdgesFromStart-1>k){
                    continue; //中转站数量超出了k，则排除这种情况
                }
                if(distTo[nextNode][nextEdgesFromStart-1] <= nextPriceFromStart){
                    continue;
                } 
                pq.emplace(nextNode, nextPriceFromStart, nextEdgesFromStart);
                distTo[nextNode][nextEdgesFromStart-1]=nextPriceFromStart;
            }
        }
        return distTo[dst][k];
    }
};
// @lc code=end



/*
// @lcpr case=start
// 4\n[[0,1,100],[1,2,100],[2,0,100],[1,3,600],[2,3,200]]\n0\n3\n1\n
// @lcpr case=end

// @lcpr case=start
// 3\n[[0,1,100],[1,2,100],[0,2,500]]\n0\n2\n1\n
// @lcpr case=end

// @lcpr case=start
// 3\n[[0,1,100],[1,2,100],[0,2,500]]\n0\n2\n0\n
// @lcpr case=end

 */

