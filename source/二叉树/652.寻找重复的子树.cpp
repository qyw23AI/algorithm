/*
 * @lc app=leetcode.cn id=652 lang=cpp
 * @lcpr version=
 *
 * [652] 寻找重复的子树
 *
 * https://leetcode.cn/problems/find-duplicate-subtrees/description/
 *
 * algorithms
 * Medium (61.70%)
 * Likes:    791
 * Dislikes: 0
 * Total Accepted:    112.3K
 * Total Submissions: 182K
 * Testcase Example:  '[1,2,3,4,null,2,4,null,null,4]\n[2,1,1]\n[2,2,2,3,null,3,null]'
 *
 * 给你一棵二叉树的根节点 root ，返回所有 重复的子树 。
 * 
 * 对于同一类的重复子树，你只需要返回其中任意 一棵 的根结点即可。
 * 
 * 如果两棵树具有 相同的结构 和 相同的结点值 ，则认为二者是 重复 的。
 * 
 * 
 * 
 * 示例 1：
 * 
 * 
 * 
 * 输入：root = [1,2,3,4,null,2,4,null,null,4]
 * 输出：[[2,4],[4]]
 * 
 * 示例 2：
 * 
 * 
 * 
 * 输入：root = [2,1,1]
 * 输出：[[1]]
 * 
 * 示例 3：
 * 
 * 
 * 
 * 输入：root = [2,2,2,3,null,3,null]
 * 输出：[[2,3],[3]]
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * 树中的结点数在 [1, 5000] 范围内。
 * -200 <= Node.val <= 200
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
class Solution {
private:
    unordered_map<string,int> hashmap;
    vector<TreeNode*> roots;
public:
    vector<TreeNode*> findDuplicateSubtrees(TreeNode* root) {
        serialize(root);
        return roots;
    }
    string serialize(TreeNode* root)
    {
        if(root==nullptr)
        return "#";
        string left = serialize(root->left);
        string right = serialize(root->right);
        string myself = left + "," + right + "," + to_string(root->val);
        hashmap[myself]++;
        if(hashmap[myself]==2)
        {
            roots.push_back(root);
        } 
        return myself;
    }
    //错误的思考，序列化错误
    // string findSubtrees(TreeNode* root, string& s)
    // {
    //     s = "";
    //     if(root==nullptr)
    //     return "#";
    //     string left = findSubtrees(root->left, s);
    //     if(left!="#")
    //     {
    //         hashmap[left]++;
    //         if(hashmap[left]==1)
    //         {
    //             roots.push_back(root);
    //         }
    //     }   
    //     string right = findSubtrees(root->right ,s);
    //     if(right!="#")
    //     {
    //         hashmap[right]++;
    //         if(hashmap[right]==1)
    //         {
    //             roots.push_back(root);
    //         }
    //     }
    //     s += to_string(root->val);
    //     return s; 
    // }
};
// @lc code=end



/*
// @lcpr case=start
// [1,2,3,4,null,2,4,null,null,4]\n
// @lcpr case=end

// @lcpr case=start
// [2,1,1]\n
// @lcpr case=end

// @lcpr case=start
// [2,2,2,3,null,3,null]\n
// @lcpr case=end

 */

