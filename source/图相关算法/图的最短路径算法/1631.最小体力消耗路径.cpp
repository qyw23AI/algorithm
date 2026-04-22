/*
 * @lc app=leetcode.cn id=1631 lang=cpp
 * @lcpr version=
 *
 * [1631] 最小体力消耗路径
 *
 * https://leetcode.cn/problems/path-with-minimum-effort/description/
 *
 * algorithms
 * Medium (54.22%)
 * Likes:    577
 * Dislikes: 0
 * Total Accepted:    79.3K
 * Total Submissions: 146.3K
 * Testcase Example:  '[[1,2,2],[3,8,2],[5,3,5]]\n' +
  '[[1,2,3],[3,8,4],[5,3,5]]\n' +
  '[[1,2,1,1,1],[1,2,1,2,1],[1,2,1,2,1],[1,2,1,2,1],[1,1,1,2,1]]'
 *
 * 你准备参加一场远足活动。给你一个二维 rows x columns 的地图 heights ，其中 heights[row][col] 表示格子
 * (row, col) 的高度。一开始你在最左上角的格子 (0, 0) ，且你希望去最右下角的格子 (rows-1, columns-1) （注意下标从
 * 0 开始编号）。你每次可以往 上，下，左，右 四个方向之一移动，你想要找到耗费 体力 最小的一条路径。
 * 
 * 一条路径耗费的 体力值 是路径上相邻格子之间 高度差绝对值 的 最大值 决定的。
 * 
 * 请你返回从左上角走到右下角的最小 体力消耗值 。
 * 
 * 
 * 
 * 示例 1：
 * 
 * 
 * 
 * 输入：heights = [[1,2,2],[3,8,2],[5,3,5]]
 * 输出：2
 * 解释：路径 [1,3,5,3,5] 连续格子的差值绝对值最大为 2 。
 * 这条路径比路径 [1,2,2,2,5] 更优，因为另一条路径差值最大值为 3 。
 * 
 * 
 * 示例 2：
 * 
 * 
 * 
 * 输入：heights = [[1,2,3],[3,8,4],[5,3,5]]
 * 输出：1
 * 解释：路径 [1,2,3,4,5] 的相邻格子差值绝对值最大为 1 ，比路径 [1,3,5,3,5] 更优。
 * 
 * 
 * 示例 3：
 * 
 * 输入：heights = [[1,2,1,1,1],[1,2,1,2,1],[1,2,1,2,1],[1,2,1,2,1],[1,1,1,2,1]]
 * 输出：0
 * 解释：上图所示路径不需要消耗任何体力。
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * rows == heights.length
 * columns == heights[i].length
 * 1 <= rows, columns <= 100
 * 1 <= heights[i][j] <= 10^6
 * 
 * 
 */

// @lc code=start
#include<vector>
#include<queue>
#include<iostream>
using namespace std;
/*
使用DFS会导致超时
#include <vector>
#include <iostream>
#include <algorithm>
#include <climits>
using namespace std;

class Solution {
private:
    vector<bool> visited;        // 标记是否访问过（回溯时取消）
    int minEffort = INT_MAX;    // 全局最小努力值（路径上最大边权的最小值）
    vector<int> path;           // 可选：记录当前路径上的边权，便于调试

public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        if (heights.empty()) return 0;
        int rows = heights.size();
        int cols = heights[0].size();
        if (rows == 1 && cols == 1) return 0;

        // 构建图（每个节点存邻居和边权）
        vector<vector<vector<int>>> graph = buildGraph(heights);
        int n = graph.size();
        visited.assign(n, false);
        // 从节点 0 开始 DFS，初始 curMax 为 0
        dfs(graph, 0, 0);
        return minEffort;
    }

    // DFS 带回溯与剪枝：curMax 表示到当前节点为止路径上的最大边权
    void dfs(vector<vector<vector<int>>>& graph, int s, int curMax) {
        // 剪枝：当前路径最大边权已经不可能优于已知最优
        if (curMax >= minEffort) return;

        // 到达终点（最后一个节点）
        if (s == (int)graph.size() - 1) {
            // 更新最小努力值
            minEffort = min(minEffort, curMax);
            return;
        }

        visited[s] = true;
        for (auto &e : graph[s]) {
            int to = e[0];
            int edgeWeight = e[1];
            if (visited[to]) continue;

            int nextMax = max(curMax, edgeWeight);
            // 进一步剪枝：如果 nextMax 已经 >= minEffort，则无需进入
            if (nextMax >= minEffort) continue;

            // 可选：记录路径上的边权（便于调试）
            path.push_back(edgeWeight);
            dfs(graph, to, nextMax);
            path.pop_back();
        }
        visited[s] = false; // 回溯，允许其他路径访问该节点
    }

    // 将网格转换为邻接表：节点编号为 r * cols + c
    vector<vector<vector<int>>> buildGraph(vector<vector<int>>& heights) {
        int row = heights.size();
        int col = heights[0].size();
        vector<vector<vector<int>>> graph(row * col);
        for (int i = 0; i < row; ++i) {
            for (int j = 0; j < col; ++j) {
                int u = i * col + j;
                // 上
                if (i > 0) {
                    int v = (i - 1) * col + j;
                    graph[u].push_back(vector<int>{v, abs(heights[i][j] - heights[i - 1][j])});
                }
                // 左
                if (j > 0) {
                    int v = i * col + (j - 1);
                    graph[u].push_back(vector<int>{v, abs(heights[i][j] - heights[i][j - 1])});
                }
                // 右
                if (j < col - 1) {
                    int v = i * col + (j + 1);
                    graph[u].push_back(vector<int>{v, abs(heights[i][j] - heights[i][j + 1])});
                }
                // 下
                if (i < row - 1) {
                    int v = (i + 1) * col + j;
                    graph[u].push_back(vector<int>{v, abs(heights[i][j] - heights[i + 1][j])});
                }
            }
        }
        return graph;
    }
};
*/

class Solution {
public:
    struct State
    {
        int row;
        int col;
        int effortFromStart;//记录到当前节点的体力值消耗
        State(int _row, int _col, int _effortFromStart)
            : row(_row), col(_col), effortFromStart(_effortFromStart){}
        bool operator> (const State& a)const{
            return this->effortFromStart > a.effortFromStart;
        }
    };
    
    int minimumEffortPath(vector<vector<int>>& heights) {
        return dijkstra(heights).back().back();
    }
    vector<vector<int>> dijkstra(vector<vector<int>>& heights){
        int row = heights.size();
        int col = heights[0].size();
        //记录到节点i，j的最短体力消耗值
        vector<vector<int>> distTo(row, vector<int>(col, __INT_MAX__));
        priority_queue<State, vector<State>, greater<State>> pq;
        distTo[0][0]=0;
        pq.emplace(0,0,0);
        while(!pq.empty()){
            State state = pq.top();
            pq.pop();
            int curRow = state.row;
            int curCol = state.col;
            int curEffortState = state.effortFromStart;
            if(distTo[curRow][curCol]<curEffortState){
                continue;
            }
            if(curRow==row-1&&curCol==col-1){
                return distTo;
            }
            for(auto& e: adj(heights, curRow, curCol)){
                int nextRow = e[0];
                int nextCol = e[1];
                int nextEffortState = max(curEffortState, abs(heights[curRow][curCol]-heights[nextRow][nextCol]));
                if(distTo[nextRow][nextCol]<=nextEffortState){
                    continue;
                }  
                distTo[nextRow][nextCol]= nextEffortState;
                pq.emplace(nextRow, nextCol, nextEffortState);
            }
        }
        return distTo;
    }
    vector<vector<int>> adj(vector<vector<int>>& heights, int row ,int col){
        vector<vector<int>> dirs{{-1,0},{1,0},{0,-1},{0,1}};
        vector<vector<int>> neighbors;
        int m = heights.size();
        int n = heights[0].size();
        for(auto &dir : dirs){
            int nr = row + dir[0];
            int nc = col + dir[1];
            if(nr>=m||nr<0||nc>=n||nc<0){
                continue;
            }
            neighbors.push_back({nr, nc});
        }
        return neighbors;
    }
};
// @lc code=end



/*
// @lcpr case=start
// [[1,2,2],[3,8,2],[5,3,5]]\n
// @lcpr case=end

// @lcpr case=start
// [[1,2,3],[3,8,4],[5,3,5]]\n
// @lcpr case=end

// @lcpr case=start
// [[1,2,1,1,1],[1,2,1,2,1],[1,2,1,2,1],[1,2,1,2,1],[1,1,1,2,1]]\n
// @lcpr case=end

 */

