/*
 * @lc app=leetcode.cn id=1110 lang=cpp
 * @lcpr version=
 *
 * [1110] 删点成林
 *
 * https://leetcode.cn/problems/delete-nodes-and-return-forest/description/
 *
 * algorithms
 * Medium (70.16%)
 * Likes:    381
 * Dislikes: 0
 * Total Accepted:    49.9K
 * Total Submissions: 71.1K
 * Testcase Example:  '[1,2,3,4,5,6,7]\n[3,5]\n[1,2,4,null,3]\n[3]'
 *
 * 给出二叉树的根节点 root，树上每个节点都有一个不同的值。
 * 
 * 如果节点值在 to_delete 中出现，我们就把该节点从树上删去，最后得到一个森林（一些不相交的树构成的集合）。
 * 
 * 返回森林中的每棵树。你可以按任意顺序组织答案。
 * 
 * 
 * 
 * 示例 1：
 * 
 * 
 * 
 * 输入：root = [1,2,3,4,5,6,7], to_delete = [3,5]
 * 输出：[[1,2,null,4],[6],[7]]
 * 
 * 
 * 示例 2：
 * 
 * 输入：root = [1,2,4,null,3], to_delete = [3]
 * 输出：[[1,2,4]]
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * 树中的节点数最大为 1000。
 * 每个节点都有一个介于 1 到 1000 之间的值，且各不相同。
 * to_delete.length <= 1000
 * to_delete 包含一些从 1 到 1000、各不相同的值。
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

/*
    删点成林的关键就是如何判断是否是一颗树的根节点
        ——————即 没有父节点，且不是要被删除的节点
        ------如果一棵树要被删除，就得返回null给父节点
*/
class Solution{
    private:
        unordered_set<int> hashset;
        vector<TreeNode*> res;
    public:
        vector<TreeNode*> delNodes(TreeNode* root, vector<int>& to_delete) 
        {
            for(int i=0;i<to_delete.size();i++)
            {
                hashset.insert(to_delete[i]);
            }
            build(root, false);
            return res;
        }
        TreeNode* build(TreeNode*root , bool hasParent)
        {
            if(root==nullptr)
            return nullptr;
            bool isDel = hashset.count(root->val);
            if(!isDel && !hasParent)
            res.push_back(root);
            root->left = build(root->left, !isDel);
            root->right = build(root->right, !isDel);
            return isDel==true? nullptr : root;
        }
};

class Solution2 {
    private:
        unordered_set<int> hashset;
        vector<TreeNode*> res;
    public:
        vector<TreeNode*> delNodes(TreeNode* root, vector<int>& to_delete) 
        {
            for(int i=0;i<to_delete.size();i++)
            {
                hashset.insert(to_delete[i]);
            }

            dele(root, true);
            return res;
        }

        bool dele(TreeNode* root, bool isParentDel)
        {
            bool isDel = false;
            if(root ==nullptr)
            return isDel;
            isDel = hashset.count(root->val)==true;
            if(isParentDel==true && isDel!=true)
            {
                res.push_back(root);
            }
            
            bool leftDel = dele(root->left, isDel);
            bool rightDel = dele(root->right, isDel);
            // if(leftDel!=true && isDel)
            // res.push_back(root->left);
            // if(rightDel!=true && isDel)
            // res.push_back(root->right);
            if(leftDel==true)
            root->left = nullptr;
            if(rightDel==true)
            root->right = nullptr;

            return isDel;
        }
};
// @lc code=end



/*
// @lcpr case=start
// [1,2,3,4,5,6,7]\n[3,5]\n
// @lcpr case=end

// @lcpr case=start
// [1,2,4,null,3]\n[3]\n
// @lcpr case=end

 */

