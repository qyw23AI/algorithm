/*
 * @lc app=leetcode.cn id=1584 lang=cpp
 * @lcpr version=
 *
 * [1584] 连接所有点的最小费用
 *
 * https://leetcode.cn/problems/min-cost-to-connect-all-points/description/
 *
 * algorithms
 * Medium (66.85%)
 * Likes:    369
 * Dislikes: 0
 * Total Accepted:    80.2K
 * Total Submissions: 119.9K
 * Testcase Example:  '[[0,0],[2,2],[3,10],[5,2],[7,0]]\n[[3,12],[-2,5],[-4,1]]'
 *
 * 给你一个points 数组，表示 2D 平面上的一些点，其中 points[i] = [xi, yi] 。
 * 
 * 连接点 [xi, yi] 和点 [xj, yj] 的费用为它们之间的 曼哈顿距离 ：|xi - xj| + |yi - yj| ，其中 |val| 表示
 * val 的绝对值。
 * 
 * 请你返回将所有点连接的最小总费用。只有任意两点之间 有且仅有 一条简单路径时，才认为所有点都已连接。
 * 
 * 
 * 
 * 示例 1：
 * 
 * 
 * 
 * 输入：points = [[0,0],[2,2],[3,10],[5,2],[7,0]]
 * 输出：20
 * 解释：
 * 
 * 我们可以按照上图所示连接所有点得到最小总费用，总费用为 20 。
 * 注意到任意两个点之间只有唯一一条路径互相到达。
 * 
 * 
 * 示例 2：
 * 
 * 输入：points = [[3,12],[-2,5],[-4,1]]
 * 输出：18
 * 
 * 
 * 示例 3：
 * 
 * 输入：points = [[0,0],[1,1],[1,0],[-1,1]]
 * 输出：4
 * 
 * 
 * 示例 4：
 * 
 * 输入：points = [[-1000000,-1000000],[1000000,1000000]]
 * 输出：4000000
 * 
 * 
 * 示例 5：
 * 
 * 输入：points = [[0,0]]
 * 输出：0
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * 1 <= points.length <= 1000
 * -10^6 <= xi, yi <= 10^6
 * 所有点 (xi, yi) 两两不同。
 * 
 * 
 */

// @lc code=start
#include<vector>
#include<iostream>
#include<algorithm>
using namespace std;

class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        vector<vector<int>> connections = buildAllEdges(points);
        UF uf =UF(points.size()); 
        sort(connections.begin(), connections.end(), [] (vector<int>& a, vector<int>& b){
            return a[2] < b[2];
        });
        int minCost =0;
        for(auto & e: connections){
            if(uf.connected(e[0],e[1])){
                continue;
            }
            else{
                minCost += e[2];
                uf.union_(e[0],e[1]);
            }
        }
        return minCost;
    }
    vector<vector<int>> buildAllEdges(vector<vector<int>>& edges){
        vector<vector<int>> res;
        for(int i=0;i<edges.size();i++){
            for(int j=i+1;j<edges.size();j++){
                int x1 = edges[i][0], x2 = edges[j][0];
                int y1 = edges[i][1], y2 = edges[j][1];
                int dist = abs(x1 - x2) + abs(y1 - y2);
                res.push_back(vector{i, j, dist});
            }
        }
        return res;
    }
    class UF{
        private:
            vector<int> parent;
            int _count;
            int find(int x){
                if(parent[x]!=x){
                    parent[x]=find(parent[x]);
                }
                return parent[x];
            }
        public:
            UF(int n){
                _count=n;
                parent.resize(n);
                for(int i=0;i<n;i++){
                    parent[i]=i;
                }
            }
            void union_(int a, int b){
                int rootA = find(a);
                int rootB = find(b);
                if(rootA==rootB) return ;
                parent[rootA]= rootB ;
                _count--;
            }
            bool connected(int a, int b){
                int rootA = find(a);
                int rootB =find(b);
                return rootA == rootB;
            }
            int getCount(){
                return _count;
            }
    };
};
// @lc code=end



/*
// @lcpr case=start
// [[0,0],[2,2],[3,10],[5,2],[7,0]]\n
// @lcpr case=end

// @lcpr case=start
// [[3,12],[-2,5],[-4,1]]\n
// @lcpr case=end

 */

