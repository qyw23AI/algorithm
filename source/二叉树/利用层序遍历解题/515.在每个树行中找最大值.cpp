/*
 * @lc app=leetcode.cn id=515 lang=cpp
 * @lcpr version=
 *
 * [515] 在每个树行中找最大值
 *
 * https://leetcode.cn/problems/find-largest-value-in-each-tree-row/description/
 *
 * algorithms
 * Medium (66.72%)
 * Likes:    413
 * Dislikes: 0
 * Total Accepted:    200.7K
 * Total Submissions: 300.8K
 * Testcase Example:  '[1,3,2,5,3,null,9]\n[1,2,3]'
 *
 * 给定一棵二叉树的根节点 root ，请找出该二叉树中每一层的最大值。
 * 
 * 
 * 
 * 示例1：
 * 
 * 
 * 
 * 输入: root = [1,3,2,5,3,null,9]
 * 输出: [1,3,9]
 * 
 * 
 * 示例2：
 * 
 * 输入: root = [1,2,3]
 * 输出: [1,3]
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * 二叉树的节点个数的范围是 [0,10^4]
 * -2^31 <= Node.val <= 2^31 - 1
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
// // #include<vector>
// // #include<unordered_map>
// // #include<unordered_set>
// #include<queue>
// #include<algorithm>
// using namespace std;
// // Definition for a binary tree node.
// struct TreeNode {
//       int val;
//       TreeNode *left;
//       TreeNode *right;
//       TreeNode() : val(0), left(nullptr), right(nullptr) {}
//       TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
//       TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
//   };
class Solution {
public:
    vector<int> largestValues(TreeNode* root) {
        if(root ==nullptr)
        return vector<int>();
        vector<int> res;
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty())
        {
            int sz = q.size();
            int maxNum = q.front()->val;
            for(int i=0;i<sz;i++)
            {
                TreeNode* cur = q.front();
                q.pop();
                if(cur->val> maxNum)
                maxNum = cur->val;
                if(cur->left!=nullptr)
                q.push(cur->left);
                if(cur->right!=nullptr)
                q.push(cur->right);

            }
            res.push_back(maxNum);
        }    
        return res;
    }
};
// @lc code=end



/*
// @lcpr case=start
// [1,3,2,5,3,null,9]\n
// @lcpr case=end

// @lcpr case=start
// [1,2,3]\n
// @lcpr case=end

 */

