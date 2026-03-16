/*
 * @lc app=leetcode.cn id=199 lang=cpp
 * @lcpr version=
 *
 * [199] 二叉树的右视图
 *
 * https://leetcode.cn/problems/binary-tree-right-side-view/description/
 *
 * algorithms
 * Medium (73.08%)
 * Likes:    1306
 * Dislikes: 0
 * Total Accepted:    791.9K
 * Total Submissions: 1.1M
 * Testcase Example:  '[1,2,3,null,5,null,4]\n[1,2,3,4,null,null,null,5]\n[1,null,3]\n[]'
 *
 * 给定一个二叉树的 根节点 root，想象自己站在它的右侧，按照从顶部到底部的顺序，返回从右侧所能看到的节点值。
 * 
 * 
 * 
 * 示例 1：
 * 
 * 
 * 输入：root = [1,2,3,null,5,null,4]
 * 
 * 输出：[1,3,4]
 * 
 * 解释：
 * 
 * 
 * 
 * 
 * 示例 2：
 * 
 * 
 * 输入：root = [1,2,3,4,null,null,null,5]
 * 
 * 输出：[1,3,4,5]
 * 
 * 解释：
 * 
 * 
 * 
 * 
 * 示例 3：
 * 
 * 
 * 输入：root = [1,null,3]
 * 
 * 输出：[1,3]
 * 
 * 
 * 示例 4：
 * 
 * 
 * 输入：root = []
 * 
 * 输出：[]
 * 
 * 
 * 
 * 
 * 提示:
 * 
 * 
 * 二叉树的节点个数的范围是 [0,100]
 * -100 <= Node.val <= 100 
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

// class Solution {
// private:
//     vector<int> res;
// public:
//     vector<int> rightSideView(TreeNode* root) {
//         traverse(root);
//         return res;
//     }
//     void traverse(TreeNode* root)
//     {
//         if(root == nullptr)
//         return ;
//         queue<TreeNode*> q;
//         q.push(root);
//         int depth = 0;
//         while(!q.empty())
//         {
//             int size = q.size();
//             for(int i = 0;i<size; i++)
//             {
//                 root = q.front();
//                 if(root->left != nullptr)
//                 {
//                     q.push(root->left);
//                 }
//                 if(root->right != nullptr)
//                 {
//                     q.push(root->right);
//                 }
//                 if(i==size-1)
//                 res.push_back(q.front()->val);
//                 q.pop();
//             }
//         }
//     }
// };
class Solution {
private:
    vector<int> res;
    int depth = 0;
public:
    vector<int> rightSideView(TreeNode* root) {
        traverse(root);
        return res;
    }
    void traverse(TreeNode* root)
    {
        if(root==nullptr)
        return ;
        depth++;
        if(res.size()<depth)
        {
            res.push_back(root->val);
        }
        traverse(root->right);
        traverse(root->left);
        depth--;
        return ;
    }
};
// @lc code=end



/*
// @lcpr case=start
// [1,2,3,null,5,null,4]\n
// @lcpr case=end

// @lcpr case=start
// [1,2,3,4,null,null,null,5]\n
// @lcpr case=end

// @lcpr case=start
// [1,null,3]\n
// @lcpr case=end

// @lcpr case=start
// []\n
// @lcpr case=end

 */

