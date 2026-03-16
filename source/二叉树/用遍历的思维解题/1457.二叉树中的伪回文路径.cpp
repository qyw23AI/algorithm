/*
 * @lc app=leetcode.cn id=1457 lang=cpp
 * @lcpr version=
 *
 * [1457] 二叉树中的伪回文路径
 *
 * https://leetcode.cn/problems/pseudo-palindromic-paths-in-a-binary-tree/description/
 *
 * algorithms
 * Medium (68.73%)
 * Likes:    158
 * Dislikes: 0
 * Total Accepted:    38.3K
 * Total Submissions: 55.7K
 * Testcase Example:  '[2,3,1,3,1,null,1]\n[2,1,1,1,3,null,null,null,null,null,1]\n[9]'
 *
 * 给你一棵二叉树，每个节点的值为 1 到 9 。我们称二叉树中的一条路径是 「伪回文」的，当它满足：路径经过的所有节点值的排列中，存在一个回文序列。
 * 
 * 请你返回从根到叶子节点的所有路径中 伪回文 路径的数目。
 * 
 * 
 * 
 * 示例 1：
 * 
 * 
 * 
 * 输入：root = [2,3,1,3,1,null,1]
 * 输出：2 
 * 解释：上图为给定的二叉树。总共有 3 条从根到叶子的路径：红色路径 [2,3,3] ，绿色路径 [2,1,1] 和路径 [2,3,1] 。
 * ⁠    在这些路径中，只有红色和绿色的路径是伪回文路径，因为红色路径 [2,3,3] 存在回文排列 [3,2,3] ，绿色路径 [2,1,1]
 * 存在回文排列 [1,2,1] 。
 * 
 * 
 * 示例 2：
 * 
 * 
 * 
 * 输入：root = [2,1,1,1,3,null,null,null,null,null,1]
 * 输出：1 
 * 解释：上图为给定二叉树。总共有 3 条从根到叶子的路径：绿色路径 [2,1,1] ，路径 [2,1,3,1] 和路径 [2,1] 。
 * ⁠    这些路径中只有绿色路径是伪回文路径，因为 [2,1,1] 存在回文排列 [1,2,1] 。
 * 
 * 
 * 示例 3：
 * 
 * 输入：root = [9]
 * 输出：1
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * 给定二叉树的节点数目在范围 [1, 10^5] 内
 * 1 <= Node.val <= 9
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
// #include<string>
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
// 偶数个节点，数字只能有偶数个
// 奇数个节点，只能有一种数字是奇数个
class Solution {
    private:
    int res;
    int sum;
    int odd_num;
    vector<int> nums= vector<int>(9);
    public:
    int pseudoPalindromicPaths (TreeNode* root) {
        traverse(root);
        return res;
    }
    void traverse(TreeNode* root)
    {
        if(root==nullptr)
        return ;
            nums[root->val -1 ]++;
            sum++;
            if(nums[root->val -1]%2==0)
            odd_num -=1;
            else
            odd_num +=1;
        if(root->left ==nullptr&& root->right ==nullptr)
        {
            if(sum%2==0 && odd_num==0)
            {
                res++;
            }
            else if(sum%2!=0 && odd_num==1)
            {
                res++;
            }
        }
        traverse(root->left);
        traverse(root->right);
            nums[root->val -1]--;
            sum--;
            if(nums[root->val -1]%2==0)
                odd_num -=1;
            else
                odd_num +=1;
        return ;        
    }
};
// @lc code=end



/*
// @lcpr case=start
// [2,3,1,3,1,null,1]\n
// @lcpr case=end

// @lcpr case=start
// [2,1,1,1,3,null,null,null,null,null,1]\n
// @lcpr case=end

// @lcpr case=start
// [9]\n
// @lcpr case=end

 */

