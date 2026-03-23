/*
 * @lc app=leetcode.cn id=96 lang=cpp
 * @lcpr version=
 *
 * [96] 不同的二叉搜索树
 *
 * https://leetcode.cn/problems/unique-binary-search-trees/description/
 *
 * algorithms
 * Medium (71.45%)
 * Likes:    2721
 * Dislikes: 0
 * Total Accepted:    557.1K
 * Total Submissions: 780K
 * Testcase Example:  '3\n1'
 *
 * 给你一个整数 n ，求恰由 n 个节点组成且节点值从 1 到 n 互不相同的 二叉搜索树 有多少种？返回满足题意的二叉搜索树的种数。
 * 
 * 
 * 
 * 示例 1：
 * 
 * 输入：n = 3
 * 输出：5
 * 
 * 
 * 示例 2：
 * 
 * 输入：n = 1
 * 输出：1
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * 1 <= n <= 19
 * 
 * 
 */
// #include<iostream>
// #include<vector>
// #include<unordered_map>
// #include<queue>
// using namespace std;
// // Definition for a binary tree node.
//  struct TreeNode {
//       int val;
//       TreeNode *left;
//       TreeNode *right;
//       TreeNode() : val(0), left(nullptr), right(nullptr) {}
//       TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
//       TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
//   };
// @lc code=start
/*
    单纯计算种类可以不用考虑值的不同，只考虑数量
*/
class Solution {
private:
    unordered_map<int,int> memo; //记录由n个节点组成的BST有多少种
public:
    int numTrees(int n) {
        if(memo.count(n))
        return memo[n];
        int sum = 0;
        if(n==1||n==0)
        return 1;
        for(int i=1; i<=n;i++){
            sum += numTrees(i-1) * numTrees(n-i);
        }
        memo[n]=sum;
        return memo[n];
    }
};

/*
    建树则需要考虑值的不同
*/

// @lc code=end



/*
// @lcpr case=start
// 3\n
// @lcpr case=end

// @lcpr case=start
// 1\n
// @lcpr case=end

 */

