/*
 * @lc app=leetcode.cn id=988 lang=cpp
 * @lcpr version=
 *
 * [988] 从叶结点开始的最小字符串
 *
 * https://leetcode.cn/problems/smallest-string-starting-from-leaf/description/
 *
 * algorithms
 * Medium (55.62%)
 * Likes:    144
 * Dislikes: 0
 * Total Accepted:    27.5K
 * Total Submissions: 49.4K
 * Testcase Example:  '[0,1,2,3,4,3,4]\n[25,1,3,1,3,0,2]\n[2,2,1,null,1,0,null,0]'
 *
 * 给定一颗根结点为 root 的二叉树，树中的每一个结点都有一个 [0, 25] 范围内的值，分别代表字母 'a' 到 'z'。
 * 
 * 返回 按字典序最小 的字符串，该字符串从这棵树的一个叶结点开始，到根结点结束。
 * 
 * 
 * 注：字符串中任何较短的前缀在 字典序上 都是 较小 的：
 * 
 * 
 * 例如，在字典序上 "ab" 比 "aba" 要小。叶结点是指没有子结点的结点。 
 * 
 * 
 * 
 * 节点的叶节点是没有子节点的节点。
 * 
 * 
 * 
 * 
 * 
 * 
 * 示例 1：
 * 
 * 
 * 
 * 输入：root = [0,1,2,3,4,3,4]
 * 输出："dba"
 * 
 * 
 * 示例 2：
 * 
 * 
 * 
 * 输入：root = [25,1,3,1,3,0,2]
 * 输出："adz"
 * 
 * 
 * 示例 3：
 * 
 * 
 * 
 * 输入：root = [2,2,1,null,1,0,null,0]
 * 输出："abc"
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * 给定树的结点数在 [1, 8500] 范围内
 * 0 <= Node.val <= 25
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
class Solution {
public:
    string smallestFromLeaf(TreeNode* root) {
        
    }
};
// @lc code=end



/*
// @lcpr case=start
// [0,1,2,3,4,3,4]\n
// @lcpr case=end

// @lcpr case=start
// [25,1,3,1,3,0,2]\n
// @lcpr case=end

// @lcpr case=start
// [2,2,1,null,1,0,null,0]\n
// @lcpr case=end

 */

