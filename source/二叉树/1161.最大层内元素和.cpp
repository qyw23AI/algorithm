/*
 * @lc app=leetcode.cn id=1161 lang=cpp
 * @lcpr version=
 *
 * [1161] 最大层内元素和
 *
 * https://leetcode.cn/problems/maximum-level-sum-of-a-binary-tree/description/
 *
 * algorithms
 * Medium (67.72%)
 * Likes:    169
 * Dislikes: 0
 * Total Accepted:    73.8K
 * Total Submissions: 109K
 * Testcase Example:  '[1,7,0,7,-8,null,null]\n[989,null,10250,98693,-89388,null,null,null,-32127]'
 *
 * 给你一个二叉树的根节点 root。设根节点位于二叉树的第 1 层，而根节点的子节点位于第 2 层，依此类推。
 * 
 * 返回总和 最大 的那一层的层号 x。如果有多层的总和一样大，返回其中 最小 的层号 x。
 * 
 * 
 * 
 * 示例 1：
 * 
 * 
 * 
 * 输入：root = [1,7,0,7,-8,null,null]
 * 输出：2
 * 解释：
 * 第 1 层各元素之和为 1，
 * 第 2 层各元素之和为 7 + 0 = 7，
 * 第 3 层各元素之和为 7 + -8 = -1，
 * 所以我们返回第 2 层的层号，它的层内元素之和最大。
 * 
 * 
 * 示例 2：
 * 
 * 输入：root = [989,null,10250,98693,-89388,null,null,null,-32127]
 * 输出：2
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * 树中的节点数在 [1, 10^4]范围内
 * -10^5 <= Node.val <= 10^5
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
class Solution {
public:
    int maxLevelSum(TreeNode* root) {
        int maxSum =INT_MIN;
        int maxSumDepth=0;
        queue<TreeNode*> q;
        q.push(root);
        int depth=0;
        while(!q.empty())
        {
            int sz = q.size();
            depth++;
            int sum=0;
            for(int i=0;i<sz;i++)
            {
                TreeNode* cur = q.front();
                q.pop();
                sum += cur->val;
                if(cur->left!=nullptr)
                q.push(cur->left);
                if(cur->right!=nullptr)
                q.push(cur->right);

            }
            if(sum>maxSum)
            {
                maxSum= sum;
                maxSumDepth= depth;
            }
        }
        return maxSumDepth;
    }
};
// @lc code=end



/*
// @lcpr case=start
// [1,7,0,7,-8,null,null]\n
// @lcpr case=end

// @lcpr case=start
// [989,null,10250,98693,-89388,null,null,null,-32127]\n
// @lcpr case=end

 */

