/*
 * @lc app=leetcode.cn id=257 lang=cpp
 * @lcpr version=
 *
 * [257] 二叉树的所有路径
 *
 * https://leetcode.cn/problems/binary-tree-paths/description/
 *
 * algorithms
 * Easy (71.68%)
 * Likes:    1286
 * Dislikes: 0
 * Total Accepted:    518.1K
 * Total Submissions: 722.8K
 * Testcase Example:  '[1,2,3,null,5]\n[1]'
 *
 * 给你一个二叉树的根节点 root ，按 任意顺序 ，返回所有从根节点到叶子节点的路径。
 * 
 * 叶子节点 是指没有子节点的节点。
 * 
 * 
 * 示例 1：
 * 
 * 输入：root = [1,2,3,null,5]
 * 输出：["1->2->5","1->3"]
 * 
 * 
 * 示例 2：
 * 
 * 输入：root = [1]
 * 输出：["1"]
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * 树中节点的数目在范围 [1, 100] 内
 * -100 <= Node.val <= 100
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

 #include<iostream>
#include<vector>
#include<string>

using namespace std;
// Definition for a binary tree node.
 struct TreeNode {
      int val;
      TreeNode *left;
      TreeNode *right;
      TreeNode() : val(0), left(nullptr), right(nullptr) {}
      TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
      TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
  };

/*  注意： 不要太过省空间复杂度，遍历的思路上，可以适当的使用全局变量来简化思路

// class Solution {
// public:
//     vector<string> path;
//     vector<string> binaryTreePaths(TreeNode* root) {
//         string s = "";
//         findPath(root, s);
//         return path;
//     }
//     void findPath(TreeNode* root, string & s)
//     {
//             if(root==nullptr)
//             {
//                 return ;
//             }
//             s += to_string(root->val) + "->";
//             int len = to_string(root->val).size();
//             findPath(root->left, s);
//             findPath(root->right, s);
//             if(root->left ==nullptr && root->right ==nullptr)
//             {
//                 s.pop_back();s.pop_back();
//                 path.push_back(s);
//                 while(len>0)
//                 {
//                     len--;
//                     s.pop_back();
//                 }
//                 return ;
//             }
//             s.pop_back();s.pop_back();
//             while(len>0)
//             {
//                 len--;
//                 s.pop_back();
//             }
//             return ;
//     }
// };

*/
class Solution {
public:
    vector<string> path;
    vector<string> res;
    vector<string> binaryTreePaths(TreeNode* root) {
        
    }

};


// @lc code=end



/*
// @lcpr case=start
// [1,2,3,null,5]\n
// @lcpr case=end

// @lcpr case=start
// [1]\n
// @lcpr case=end

 */

