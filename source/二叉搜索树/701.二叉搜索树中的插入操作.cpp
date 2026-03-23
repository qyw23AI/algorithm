/*
 * @lc app=leetcode.cn id=701 lang=cpp
 * @lcpr version=
 *
 * [701] 二叉搜索树中的插入操作
 *
 * https://leetcode.cn/problems/insert-into-a-binary-search-tree/description/
 *
 * algorithms
 * Medium (69.58%)
 * Likes:    628
 * Dislikes: 0
 * Total Accepted:    309K
 * Total Submissions: 444.1K
 * Testcase Example:  '[4,2,7,1,3]\n' +
  '5\n' +
  '[40,20,60,10,30,50,70]\n' +
  '25\n' +
  '[4,2,7,1,3,null,null,null,null,null,null]\n' +
  '5'
 *
 * 给定二叉搜索树（BST）的根节点 root 和要插入树中的值 value ，将值插入二叉搜索树。 返回插入后二叉搜索树的根节点。 输入数据 保证
 * ，新值和原始二叉搜索树中的任意节点值都不同。
 * 
 * 注意，可能存在多种有效的插入方式，只要树在插入后仍保持为二叉搜索树即可。 你可以返回 任意有效的结果 。
 * 
 * 
 * 
 * 示例 1：
 * 
 * 输入：root = [4,2,7,1,3], val = 5
 * 输出：[4,2,7,1,3,5]
 * 解释：另一个满足题目要求可以通过的树是：
 * 
 * 
 * 
 * 示例 2：
 * 
 * 输入：root = [40,20,60,10,30,50,70], val = 25
 * 输出：[40,20,60,10,30,50,70,null,null,25]
 * 
 * 
 * 示例 3：
 * 
 * 输入：root = [4,2,7,1,3,null,null,null,null,null,null], val = 5
 * 输出：[4,2,7,1,3,5]
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * 树中的节点数将在 [0, 10^4]的范围内。
 * -10^8 <= Node.val <= 10^8
 * 所有值 Node.val 是 独一无二 的。
 * -10^8 <= val <= 10^8
 * 保证 val 在原始BST中不存在。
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
   通过BST的性质进行下沉，最后在叶子节点插入
*/

class Solution {
public:
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        if(root == nullptr)
        {
            TreeNode * insertNode = new TreeNode(val);
            return insertNode;
        }
        if(root->val < val)
        root->right = insertIntoBST(root->right, val);
        if(root->val > val)
        root->left = insertIntoBST(root->left, val);
        return root;
    }
};
// @lc code=end



/*
// @lcpr case=start
// [4,2,7,1,3]\n5\n
// @lcpr case=end

// @lcpr case=start
// [40,20,60,10,30,50,70]\n25\n
// @lcpr case=end

// @lcpr case=start
// [4,2,7,1,3,null,null,null,null,null,null]\n5\n
// @lcpr case=end

 */

