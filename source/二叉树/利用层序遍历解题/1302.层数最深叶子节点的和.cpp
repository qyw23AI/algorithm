/*
 * @lc app=leetcode.cn id=1302 lang=cpp
 * @lcpr version=
 *
 * [1302] 层数最深叶子节点的和
 *
 * https://leetcode.cn/problems/deepest-leaves-sum/description/
 *
 * algorithms
 * Medium (85.68%)
 * Likes:    186
 * Dislikes: 0
 * Total Accepted:    76.2K
 * Total Submissions: 89K
 * Testcase Example:  '[1,2,3,4,5,null,6,7,null,null,null,null,8]\n' +
  '[6,7,8,2,7,1,3,9,null,1,4,null,null,null,5]'
 *
 * 给你一棵二叉树的根节点 root ，请你返回 层数最深的叶子节点的和 。
 * 
 * 
 * 
 * 示例 1：
 * 
 * 
 * 
 * 输入：root = [1,2,3,4,5,null,6,7,null,null,null,null,8]
 * 输出：15
 * 
 * 
 * 示例 2：
 * 
 * 输入：root = [6,7,8,2,7,1,3,9,null,1,4,null,null,null,5]
 * 输出：19
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * 树中节点数目在范围 [1, 10^4] 之间。
 * 1 <= Node.val <= 100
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
// #include<unordered_set>
// #include<algorithm>
// #include<queue>
// #include<deque>
// #include<math.h>
// using namespace std;
// // // Definition for a binary tree node.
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
    int deepestLeavesSum(TreeNode* root) {
        queue<TreeNode*> q;
        q.push(root);
        int sumNum =0;
        while(!q.empty())
        {
            int sz = q.size();
            int sum =0;
            for(int i=0;i<sz;i++)
            {
                TreeNode* cur = q.front();
                q.pop();
                sum+= cur->val;
                if(cur->left!=nullptr)
                q.push(cur->left);
                if(cur->right!=nullptr)
                q.push(cur->right);
            }
            if(q.empty()==true)
            sumNum = sum;
        }
        return sumNum;
    }
};
// @lc code=end



/*
// @lcpr case=start
// [1,2,3,4,5,null,6,7,null,null,null,null,8]\n
// @lcpr case=end

// @lcpr case=start
// [6,7,8,2,7,1,3,9,null,1,4,null,null,null,5]\n
// @lcpr case=end

 */

