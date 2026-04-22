/*
 * @lc app=leetcode.cn id=684 lang=cpp
 * @lcpr version=
 *
 * [684] 冗余连接
 *
 * https://leetcode.cn/problems/redundant-connection/description/
 *
 * algorithms
 * Medium (68.79%)
 * Likes:    735
 * Dislikes: 0
 * Total Accepted:    149.4K
 * Total Submissions: 217.3K
 * Testcase Example:  '[[1,2],[1,3],[2,3]]\n[[1,2],[2,3],[3,4],[1,4],[1,5]]'
 *
 * 树可以看成是一个连通且 无环 的 无向 图。
 * 
 * 给定一个图，该图从一棵 n 个节点 (节点值 1～n) 的树中添加一条边后获得。添加的边的两个不同顶点编号在 1 到 n
 * 中间，且这条附加的边不属于树中已存在的边。图的信息记录于长度为 n 的二维数组 edges ，edges[i] = [ai, bi] 表示图中在 ai
 * 和 bi 之间存在一条边。
 * 
 * 请找出一条可以删去的边，删除后可使得剩余部分是一个有着 n 个节点的树。如果有多个答案，则返回数组 edges 中最后出现的那个。
 * 
 * 
 * 
 * 示例 1：
 * 
 * 
 * 
 * 输入: edges = [[1,2], [1,3], [2,3]]
 * 输出: [2,3]
 * 
 * 
 * 示例 2：
 * 
 * 
 * 
 * 输入: edges = [[1,2], [2,3], [3,4], [1,4], [1,5]]
 * 输出: [1,4]
 * 
 * 
 * 
 * 
 * 提示:
 * 
 * 
 * n == edges.length
 * 3 <= n <= 1000
 * edges[i].length == 2
 * 1 <= ai < bi <= edges.length
 * ai != bi
 * edges 中无重复元素
 * 给定的图是连通的 
 * 
 * 
 */

// @lc code=start
#include<vector>
using namespace std;
/*
    构建n+1个节点的UF
    按照顺序进行连通操作，如果要连通的节点已经在同一连通子图，是就保存下来
*/
class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        UF uf = UF(edges.size()+1);
        vector<vector<int>> res;
        for(auto & e : edges){
            int a = e[0];
            int b = e[1];
            if(!uf.connected(a,b)){
                uf.union_(a,b);
            }else{
                res.push_back(e);
            }
        }
        return res.back();
    }
    class UF{
        private:
            vector<int> parent;
            int count_ ;
            int find(int x){
                if(parent[x]!=x){
                    parent[x]=find(parent[x]);
                }
                return parent[x];
            }
        public:
            UF(int n){
                parent.resize(n);
                count_= n;
                for(int i=1;i<n;i++){
                    parent[i]=i;
                }
            }
            void union_(int a, int b){
                int rootA = find(a);
                int rootB = find(b);
                if(rootA==rootB){
                    return ;
                }
                parent[rootA]=rootB;
                count_ --;
            } 
            bool connected(int a, int b){
                return find(a) == find(b);
            }
            int count(){
                return count_;
            }
    };
};
// @lc code=end



/*
// @lcpr case=start
// [[1,2],[1,3],[2,3]]\n
// @lcpr case=end

// @lcpr case=start
// [[1,2],[2,3],[3,4],[1,4],[1,5]]\n
// @lcpr case=end

 */

