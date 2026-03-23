/*
 * @lc app=leetcode.cn id=95 lang=cpp
 * @lcpr version=
 *
 * [95] 不同的二叉搜索树 II
 *
 * https://leetcode.cn/problems/unique-binary-search-trees-ii/description/
 *
 * algorithms
 * Medium (74.67%)
 * Likes:    1649
 * Dislikes: 0
 * Total Accepted:    219.7K
 * Total Submissions: 294.2K
 * Testcase Example:  '3\n1'
 *
 * 给你一个整数 n ，请你生成并返回所有由 n 个节点组成且节点值从 1 到 n 互不相同的不同 二叉搜索树 。可以按 任意顺序 返回答案。
 * 
 * 
 * 
 * 
 * 
 * 示例 1：
 * 
 * 输入：n = 3
 * 输出：[[1,null,2,null,3],[1,null,3,2],[2,1,3],[3,1,null,null,2],[3,2,null,1]]
 * 
 * 
 * 示例 2：
 * 
 * 输入：n = 1
 * 输出：[[1]]
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * 1 <= n <= 8
 * 
 * 
 * 
 * 
 */

// @lc code=start
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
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

/*
  需要建树，就需要考虑值的不同，也就是值的范围也需要考虑进去
*/
class Solution {
private:
    vector<vector<vector<TreeNode*>>> memo;//记录从[low,high]的树
public:
    vector<TreeNode*> generateTrees(int n) {
        memo = vector<vector<vector<TreeNode*>>>(n+1,vector<vector<TreeNode*>>(n+1));
        return  build(1,n);
    }
    vector<TreeNode*> build(int lo, int hi){
        
        if(lo>hi)
        return vector<TreeNode*>{nullptr}; //这里必须带nullptr，如果不带，则不会进入左右子树的双重循环
        if(!memo[lo][hi].empty()) return memo[lo][hi];

        //当不存在这个范围的树列表时
        for(int mid =lo;mid<=hi;mid++){
            vector<TreeNode*> lefts = build(lo, mid-1);
            vector<TreeNode*> rights = build(mid+1, hi);
            for(auto& left:lefts){
                for(auto& right:rights){
                    TreeNode* root = new TreeNode(mid);
                    root->left = left;
                    root->right = right;
                    memo[lo][hi].push_back(root);
                }
            }
        }
        return memo[lo][hi];
    }
};
// @lc code=end



/*
// @lcpr case=start
// 3\n
// @lcpr case=end

// @lcpr case=start
// 1\n
// @lcpr case=end

 */

