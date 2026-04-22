/*
 * @lc app=leetcode.cn id=886 lang=cpp
 * @lcpr version=
 *
 * [886] 可能的二分法
 *
 * https://leetcode.cn/problems/possible-bipartition/description/
 *
 * algorithms
 * Medium (53.42%)
 * Likes:    444
 * Dislikes: 0
 * Total Accepted:    60.4K
 * Total Submissions: 113.1K
 * Testcase Example:  '4\n[[1,2],[1,3],[2,4]]\n3\n[[1,2],[1,3],[2,3]]'
 *
 * 给定一组 n 人（编号为 1, 2, ..., n）， 我们想把每个人分进任意大小的两组。每个人都可能不喜欢其他人，那么他们不应该属于同一组。
 * 
 * 给定整数 n 和数组 dislikes ，其中 dislikes[i] = [ai, bi] ，表示不允许将编号为 ai 和
 * bi的人归入同一组。当可以用这种方法将所有人分进两组时，返回 true；否则返回 false。
 * 
 * 
 * 
 * 
 * 
 * 
 * 示例 1：
 * 
 * 输入：n = 4, dislikes = [[1,2],[1,3],[2,4]]
 * 输出：true
 * 解释：group1 [1,4], group2 [2,3]
 * 
 * 
 * 示例 2：
 * 
 * 输入：n = 3, dislikes = [[1,2],[1,3],[2,3]]
 * 输出：false
 * 
 * 
 * 示例 3：
 * 
 * 输入：n = 5, dislikes = [[1,2],[2,3],[3,4],[4,5],[1,5]]
 * 输出：false
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * 1 <= n <= 2000
 * 0 <= dislikes.length <= 10^4
 * dislikes[i].length == 2
 * 1 <= dislikes[i][j] <= n
 * ai < bi
 * dislikes 中每一组都 不同
 * 
 * 
 * 
 * 
 */

// @lc code=start
/*
    这里的注意事项是 编号不是从0开始的， 所以建图的时候就应该将图开大到 n+1
*/
#include<vector>
using namespace std;

class Solution {
    private:
        bool isBi = true;
        vector<bool> visited;
        vector<bool> color;
public:
    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {
        vector<vector<int>> graph = buildGraph(n+1, dislikes);
        visited = vector<bool>(n+1, false);
        color = vector<bool>(n+1, false);
        for(int i=1;i<=n;i++){
            traverse(graph, i);
        }
        return isBi;
    }
    void traverse(vector<vector<int>>& graph, int s){
        if(!isBi){
            return;
        }
        visited[s]=true;
        for(auto & e:graph[s]){
            if(!visited[e]){
                color[e]=!color[s];
                traverse(graph, e);
            }
            else{
                if(color[e]==color[s]){
                    isBi = false;
                    return;
                }
            }
        }
    }
    vector<vector<int>> buildGraph(int n, vector<vector<int>> & dislikes){
        vector<vector<int>> res(n);
        for(auto& e : dislikes){
            //这是一个无向图，所以理应将彼此都加入到自己的邻接表中去
            res[e[0]].push_back(e[1]);  
            res[e[1]].push_back(e[0]);
        }
        return res;
    }
};
// @lc code=end



/*
// @lcpr case=start
// 4\n[[1,2],[1,3],[2,4]]\n
// @lcpr case=end

// @lcpr case=start
// 3\n[[1,2],[1,3],[2,3]]\n
// @lcpr case=end

 */

