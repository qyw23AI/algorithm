/*
 * @lc app=leetcode.cn id=106 lang=cpp
 * @lcpr version=
 *
 * [106] 从中序与后序遍历序列构造二叉树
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
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        //使用hash表来记录中序的值对应的索引
        for(int i=0;i<inorder.size();i++)
        {
            hashmap[inorder[i]]=i;
        }
        return build(inorder, 0, inorder.size()-1, postorder, 0, postorder.size()-1);
    }
    TreeNode* build(vector<int>&inorder, int istart, int iend, vector<int>& postorder , int pstart, int pend)
    {
        if(istart>iend)
        return nullptr;

        //通过后序数组找到中序中根节点的位置
        int rootInorder = hashmap[postorder[pend]];
        //通过中序数组计算右子树的长度
        int rightTreeSize = iend - rootInorder;
        //左右子树的构建
        TreeNode* leftTree=nullptr , * rightTree=nullptr;
        //左子树的构建
        leftTree=build(inorder,istart,rootInorder-1,postorder,pstart, pend-rightTreeSize-1);
        //右子树的构建 
        rightTree= build(inorder, rootInorder+1, iend, postorder,pend-rightTreeSize, pend-1);
        TreeNode* root = new TreeNode(postorder[pend], leftTree, rightTree);        
        return root;
    }
};
// @lc code=end
// int main()
// {
//     Solution s;
//     vector<int> inorder = {9,3,15,20,7}, postorder ={9,15,7,20,3};
//     s.buildTree(inorder,postorder);
//     return 0;
// }


/*
// @lcpr case=start
// [9,3,15,20,7]\n[9,15,7,20,3]\n
// @lcpr case=end

// @lcpr case=start
// [-1]\n[-1]\n
// @lcpr case=end

 */

