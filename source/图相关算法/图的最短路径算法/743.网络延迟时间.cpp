/*
 * @lc app=leetcode.cn id=743 lang=cpp
 * @lcpr version=
 *
 * [743] 网络延迟时间
 *
 * https://leetcode.cn/problems/network-delay-time/description/
 *
 * algorithms
 * Medium (59.36%)
 * Likes:    922
 * Dislikes: 0
 * Total Accepted:    189.6K
 * Total Submissions: 319.3K
 * Testcase Example:  '[[2,1,1],[2,3,1],[3,4,1]]\n4\n2\n[[1,2,1]]\n2\n1\n[[1,2,1]]\n2\n2'
 *
 * 有 n 个网络节点，标记为 1 到 n。
 * 
 * 给你一个列表 times，表示信号经过 有向 边的传递时间。 times[i] = (ui, vi, wi)，其中 ui 是源节点，vi 是目标节点，
 * wi 是一个信号从源节点传递到目标节点的时间。
 * 
 * 现在，从某个节点 K 发出一个信号。需要多久才能使所有节点都收到信号？如果不能使所有节点收到信号，返回 -1 。
 * 
 * 
 * 
 * 示例 1：
 * 
 * 
 * 
 * 输入：times = [[2,1,1],[2,3,1],[3,4,1]], n = 4, k = 2
 * 输出：2
 * 
 * 
 * 示例 2：
 * 
 * 输入：times = [[1,2,1]], n = 2, k = 1
 * 输出：1
 * 
 * 
 * 示例 3：
 * 
 * 输入：times = [[1,2,1]], n = 2, k = 2
 * 输出：-1
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * 1 <= k <= n <= 100
 * 1 <= times.length <= 6000
 * times[i].length == 3
 * 1 <= ui, vi <= n
 * ui != vi
 * 0 <= wi <= 100
 * 所有 (ui, vi) 对都 互不相同（即，不含重复边）
 * 
 * 
 */

// @lc code=start
#include<vector>
#include<queue>
#include<iostream>
using namespace std;
class Solution {
public:
    struct State{
        int node;
        int distFromStart;
        State(int _node, int _distFromStart)
            : node(_node), distFromStart(_distFromStart){}
    };
    struct Mycompare{
        bool operator()(State & a, State& b){
            return a.distFromStart > b.distFromStart;
        }
    };
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<vector<int>>> graph = buildGraph(times, n);
        //获得distTo中的最长时间，如果不能到达，则是-1
        vector<int> distTo = djikstra(graph, k);
        //遍历一遍，如果最大是__INT_MAX__,则进行返回-1
        int max = 0;
        for(auto& i: distTo){
            cout<<"i"<<i<<endl;
            max = max > i?max:i;
        }
        return max==__INT_MAX__?-1: max;
    }
    vector<int> djikstra(vector<vector<vector<int>>>& graph, int k){
        vector<int> distTo(graph.size(),__INT_MAX__);
        distTo[0]=0;//0号无节点，排除干扰
        priority_queue<State, vector<State>, Mycompare> pq;
        pq.emplace(k, 0);
        distTo[k]=0;
        while(!pq.empty()){
            State state = pq.top();
            pq.pop();
            int curNode = state.node;
            int curDistFromStart = state.distFromStart;
            if(distTo[curNode]<curDistFromStart){
                continue;
            }
            for(auto &e: graph[curNode]){
                int to  = e[0];
                int weight = e[1];
                int nextNode = to;
                int nextDistFromStart = curDistFromStart + weight;
                if(distTo[nextNode]<=nextDistFromStart){
                    continue;
                }
                distTo[nextNode]=nextDistFromStart;
                pq.emplace(nextNode, nextDistFromStart);
            }
        }
        return distTo;
    }
    vector<vector<vector<int>>> buildGraph(vector<vector<int>>& times, int n){
        vector<vector<vector<int>>> graph(n+1);
        for(auto &e: times){
            int from = e[0];
            int to = e[1];
            int weight = e[2];
            graph[from].push_back(vector<int>{to,weight});
        }
        return graph;
    }
};
// @lc code=end



/*
// @lcpr case=start
// [[2,1,1],[2,3,1],[3,4,1]]\n4\n2\n
// @lcpr case=end

// @lcpr case=start
// [[1,2,1]]\n2\n1\n
// @lcpr case=end

// @lcpr case=start
// [[1,2,1]]\n2\n2\n
// @lcpr case=end

 */

