/*
 * @lc app=leetcode.cn id=889 lang=cpp
 * @lcpr version=
 *
 * [889] 根据前序和后序遍历构造二叉树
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
    unordered_map<int, int> hashmap;
    TreeNode* constructFromPrePost(vector<int>& preorder, vector<int>& postorder) {
        //使用hash表来记录中序的值对应的索引
        for(int i=0;i<preorder.size();i++)
        {
            hashmap[preorder[i]]=i;
        }
        return build(preorder, 0, preorder.size()-1, postorder, 0, postorder.size()-1);
    }
    TreeNode* build(vector<int>& preorder, int prestart, int preend, vector<int>& postorder, int posstart, int posend)
    {
        if(prestart>preend)
        return nullptr;
        if(prestart==preend)
        {
            //只有一个节点直接返回
            TreeNode* root = new TreeNode(postorder[posend]);
            return root;
        }
        TreeNode* root = new TreeNode(postorder[posend]);
        //获取右子树的根节点
        int rightTreeRoot = hashmap[postorder[posend-1]];
        //计算左子树的长度
        int leftTreeSize = rightTreeRoot - prestart -1;
        //构造左右子树
        TreeNode * rightTree =nullptr, * leftTree=nullptr;
        leftTree = build(preorder,prestart+1,prestart+leftTreeSize,postorder,posstart,posstart+leftTreeSize-1);
        rightTree = build(preorder,prestart+1+leftTreeSize, preend, postorder,posstart+leftTreeSize,posend-1);
        root->left = leftTree;
        root->right = rightTree;
        
        return root;
    }
};
// @lc code=end



/*
// @lcpr case=start
// [1,2,4,5,3,6,7]\n[4,5,2,6,7,3,1]\n
// @lcpr case=end

// @lcpr case=start
// [1]\n[1]\n
// @lcpr case=end

 */

