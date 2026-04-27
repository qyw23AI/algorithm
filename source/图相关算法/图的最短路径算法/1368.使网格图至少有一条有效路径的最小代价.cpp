/*
 * @lc app=leetcode.cn id=1368 lang=cpp
 * @lcpr version=
 *
 * [1368] 使网格图至少有一条有效路径的最小代价
 *
 * https://leetcode.cn/problems/minimum-cost-to-make-at-least-one-valid-path-in-a-grid/description/
 *
 * algorithms
 * Hard (65.09%)
 * Likes:    177
 * Dislikes: 0
 * Total Accepted:    14.2K
 * Total Submissions: 21.8K
 * Testcase Example:  '[[1,1,1,1],[2,2,2,2],[1,1,1,1],[2,2,2,2]]\n' +
  '[[1,1,3],[3,2,2],[1,1,4]]\n' +
  '[[1,2],[4,3]]'
 *
 * 给你一个 m x n 的网格图 grid 。 grid 中每个格子都有一个数字，对应着从该格子出发下一步走的方向。 grid[i][j]
 * 中的数字可能为以下几种情况：
 * 
 * 
 * 1 ，下一步往右走，也就是你会从 grid[i][j] 走到 grid[i][j + 1]
 * 2 ，下一步往左走，也就是你会从 grid[i][j] 走到 grid[i][j - 1]
 * 3 ，下一步往下走，也就是你会从 grid[i][j] 走到 grid[i + 1][j]
 * 4 ，下一步往上走，也就是你会从 grid[i][j] 走到 grid[i - 1][j]
 * 
 * 
 * 注意网格图中可能会有 无效数字 ，因为它们可能指向 grid 以外的区域。
 * 
 * 一开始，你会从最左上角的格子 (0,0) 出发。我们定义一条 有效路径 为从格子 (0,0) 出发，每一步都顺着数字对应方向走，最终在最右下角的格子
 * (m - 1, n - 1) 结束的路径。有效路径 不需要是最短路径 。
 * 
 * 你可以花费 cost = 1 的代价修改一个格子中的数字，但每个格子中的数字 只能修改一次 。
 * 
 * 请你返回让网格图至少有一条有效路径的最小代价。
 * 
 * 
 * 
 * 示例 1：
 * 
 * 
 * 
 * 输入：grid = [[1,1,1,1],[2,2,2,2],[1,1,1,1],[2,2,2,2]]
 * 输出：3
 * 解释：你将从点 (0, 0) 出发。
 * 到达 (3, 3) 的路径为： (0, 0) --> (0, 1) --> (0, 2) --> (0, 3) 花费代价 cost = 1 使方向向下
 * --> (1, 3) --> (1, 2) --> (1, 1) --> (1, 0) 花费代价 cost = 1 使方向向下 --> (2, 0)
 * --> (2, 1) --> (2, 2) --> (2, 3) 花费代价 cost = 1 使方向向下 --> (3, 3)
 * 总花费为 cost = 3.
 * 
 * 
 * 示例 2：
 * 
 * 
 * 
 * 输入：grid = [[1,1,3],[3,2,2],[1,1,4]]
 * 输出：0
 * 解释：不修改任何数字你就可以从 (0, 0) 到达 (2, 2) 。
 * 
 * 
 * 示例 3：
 * 
 * 
 * 
 * 输入：grid = [[1,2],[4,3]]
 * 输出：1
 * 
 * 
 * 示例 4：
 * 
 * 输入：grid = [[2,2,2],[2,2,2]]
 * 输出：3
 * 
 * 
 * 示例 5：
 * 
 * 输入：grid = [[4]]
 * 输出：0
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * m == grid.length
 * n == grid[i].length
 * 1 <= m, n <= 100
 * 
 * 
 */

// @lc code=start
/*
    这道题在进行贪心的使用上，重点是权重计算要理解清楚，求邻居也要理解清楚
    这里的贪心策略是：
        出队：让到达下一节点所需的cost越少的节点先出队列
        入队：去往下一个节点拥有四种情况，上下左右，和本节点方向相同的节点cost=0,不同的节点方向是1
        如果从该节点到达下一个节点所需要的cost比最小cost要小，则进行更新，否则，进行剪枝。
*/
#include<vector>
#include<queue>
using namespace std;
class Solution {
public:
    struct State
    {
        int row;
        int col;
        int costFromStart;
        State(int _row, int _col, int _costFromStart)
            : row(_row), col(_col), costFromStart(_costFromStart){}
        bool operator>(const State& a)const{
            return costFromStart > a.costFromStart;
        }     
    };
    vector<int> getDir(int i){
        if(i==1){
            return {0, 1};
        }
        if(i==2){
            return {0,-1};
        }
        if(i==3){
            return {1,0};
        }
        return {-1,0};
    }
    int minCost(vector<vector<int>>& grid) {
        return djikstra(grid);
    }
    int djikstra(vector<vector<int>>& grid){
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> distTo(m,vector<int>(n,__INT_MAX__));
        priority_queue<State, vector<State>, greater<State>> pq;

        pq.emplace(0,0, 0);
        distTo[0][0]=0;
        while(!pq.empty()){
            State state = pq.top();pq.pop();
            int curRow = state.row;
            int curCol = state.col;
            int curCostFromStart = state.costFromStart;
            if(curRow==m-1&&curCol==n-1){
                return distTo[curRow][curCol];
            }
            if(distTo[curRow][curCol]<curCostFromStart){
                continue;
            }
            //邻居就是四种情况
            for(int i=1;i<=4;i++){
                vector<int> dir = getDir(i);
                int nextRow = curRow + dir[0];
                int nextCol = curCol + dir[1];
                int nextCostFromStart = curCostFromStart;
                //排除边界条件的方向
                if(nextRow<0||nextRow>=m||nextCol<0||nextCol>=n){
                    continue;
                }
                if(grid[curRow][curCol]!=i){
                    //当前方向和前往下一节点的方向不同，需要cost+1
                    nextCostFromStart = curCostFromStart +1;
                }
                if(distTo[nextRow][nextCol]<=nextCostFromStart){
                    continue;
                }
                pq.emplace(nextRow,nextCol, nextCostFromStart);
                distTo[nextRow][nextCol]=nextCostFromStart;
            }
        }
        return distTo[m-1][n-1];
    }
};
// @lc code=end



/*
// @lcpr case=start
// [[1,1,1,1],[2,2,2,2],[1,1,1,1],[2,2,2,2]]\n
// @lcpr case=end

// @lcpr case=start
// [[1,1,3],[3,2,2],[1,1,4]]\n
// @lcpr case=end

// @lcpr case=start
// [[1,2],[4,3]]\n
// @lcpr case=end

 */

