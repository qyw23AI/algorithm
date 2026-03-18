/*
 * @lc app=leetcode.cn id=107 lang=cpp
 * @lcpr version=
 *
 * [107] 二叉树的层序遍历 II
 *
 * https://leetcode.cn/problems/binary-tree-level-order-traversal-ii/description/
 *
 * algorithms
 * Medium (75.58%)
 * Likes:    858
 * Dislikes: 0
 * Total Accepted:    422.1K
 * Total Submissions: 558.5K
 * Testcase Example:  '[3,9,20,null,null,15,7]\n[1]\n[]'
 *
 * 给你二叉树的根节点 root ，返回其节点值 自底向上的层序遍历 。 （即按从叶子节点所在层到根节点所在的层，逐层从左向右遍历）
 * 
 * 
 * 
 * 示例 1：
 * 
 * 输入：root = [3,9,20,null,null,15,7]
 * 输出：[[15,7],[9,20],[3]]
 * 
 * 
 * 示例 2：
 * 
 * 输入：root = [1]
 * 输出：[[1]]
 * 
 * 
 * 示例 3：
 * 
 * 输入：root = []
 * 输出：[]
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * 树中节点数目在范围 [0, 2000] 内
 * -1000 <= Node.val <= 1000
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

//  #include<iostream>
// #include<vector>
// #include<unordered_map>
// #include<unordered_set>
// #include<algorithm>
// #include<queue>
// #include<deque>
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
    vector<vector<int>> levelOrderBottom(TreeNode* root) {
        // vector<vector<int>> levels;
        deque<vector<int>> res;
        queue<TreeNode*> q;
        if(root ==nullptr)
        return vector<vector<int>>();
        q.push(root);
        while(q.empty()!=true)
        {
            int size = q.size();
            vector<int> level;
            for(int i=0;i<size;i++)
            {
                TreeNode * cur = q.front();
                level.push_back(cur->val);
                q.pop();
                if(cur->left!=nullptr)
                q.push(cur->left);
                if(cur->right!=nullptr)
                q.push(cur->right);
            }
            // levels.push_back(level);
            res.push_front(level);
        }
        // reverse(levels.begin(),levels.end());
        return vector<vector<int>>(res.begin(), res.end());
    }
};
// @lc code=end



/*
// @lcpr case=start
// [3,9,20,null,null,15,7]\n
// @lcpr case=end

// @lcpr case=start
// [1]\n
// @lcpr case=end

// @lcpr case=start
// []\n
// @lcpr case=end

 */

