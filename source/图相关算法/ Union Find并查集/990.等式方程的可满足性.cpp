/*
 * @lc app=leetcode.cn id=990 lang=cpp
 * @lcpr version=
 *
 * [990] 等式方程的可满足性
 *
 * https://leetcode.cn/problems/satisfiability-of-equality-equations/description/
 *
 * algorithms
 * Medium (54.56%)
 * Likes:    363
 * Dislikes: 0
 * Total Accepted:    71.3K
 * Total Submissions: 130.6K
 * Testcase Example:  '["a==b","b!=a"]\n["b==a","a==b"]'
 *
 * 给定一个由表示变量之间关系的字符串方程组成的数组，每个字符串方程 equations[i] 的长度为 4，并采用两种不同的形式之一："a==b" 或
 * "a!=b"。在这里，a 和 b 是小写字母（不一定不同），表示单字母变量名。
 * 
 * 只有当可以将整数分配给变量名，以便满足所有给定的方程时才返回 true，否则返回 false。 
 * 
 * 
 * 
 * 
 * 
 * 
 * 示例 1：
 * 
 * 输入：["a==b","b!=a"]
 * 输出：false
 * 解释：如果我们指定，a = 1 且 b = 1，那么可以满足第一个方程，但无法满足第二个方程。没有办法分配变量同时满足这两个方程。
 * 
 * 
 * 示例 2：
 * 
 * 输入：["b==a","a==b"]
 * 输出：true
 * 解释：我们可以指定 a = 1 且 b = 1 以满足满足这两个方程。
 * 
 * 
 * 示例 3：
 * 
 * 输入：["a==b","b==c","a==c"]
 * 输出：true
 * 
 * 
 * 示例 4：
 * 
 * 输入：["a==b","b!=c","c==a"]
 * 输出：false
 * 
 * 
 * 示例 5：
 * 
 * 输入：["c==c","b==d","x!=z"]
 * 输出：true
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * 1 <= equations.length <= 500
 * equations[i].length == 4
 * equations[i][0] 和 equations[i][3] 是小写字母
 * equations[i][1] 要么是 '='，要么是 '!'
 * equations[i][2] 是 '='
 * 
 * 
 */

// @lc code=start
/*
    节点0-25,表示26个字母的情况，
    a==b的话，也就是说a连通b，a!=b,如果是连通状态，则需要a和b断开连通状态，
    由于路径压缩后，都是直接连接到根节点，那么就可以将其中一个节点自连接
    最后如果整个图的连通度是1,则可以分配整数给变量名，使所有方程成立4

    注意：连通分量初始数，一定是出现的小写字母数
*/
#include<vector>
#include<string>
using namespace std;

class Solution {
public:
    bool equationsPossible(vector<string>& equations) {
        bool equation = true;
        UF uf = UF(26);
        for(auto & e:equations){
            int a = e[0]-'a';
            int b = e[3]-'a';
            if(e[1]=='='){
                uf.union_(a,b);
            }
        }
        for(auto & e:equations){
            int a=e[0]-'a';
            int b=e[3]-'a';
            if(e[1]=='!'){
                if(uf.connected(a,b)){
                    equation = false;
                    break;
                }
            }
        }
        return equation;
    }
    class UF{
        private:
            vector<int> parent;
            int count_; //连通分量数
            int find(int x){
                if(parent[x]!=x){
                    parent[x]=find(parent[x]);
                }
                return parent[x];
            }
        public:
            UF(int n){
                parent.resize(n);
                count_ = n;
                for(int i=0;i<n;i++){
                    parent[i]=i;
                }
            }
            void union_(int a, int b){
                int rootA = find(a);
                int rootB = find(b);
                if(rootA==rootB)
                return ;
                if(rootA!=rootB){
                    parent[rootA] = rootB;
                }
                count_ --;
            }
            bool connected(int a, int b){
                int rootA= find(a);
                int rootB = find(b);
                return rootA == rootB;
            }
            int count(){
                return count_;
            }
    };
};
// @lc code=end



/*
// @lcpr case=start
// ["a==b","b!=a"]\n
// @lcpr case=end

// @lcpr case=start
// ["b==a","a==b"]\n
// @lcpr case=end

 */

