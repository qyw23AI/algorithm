/*
 * @lc app=leetcode.cn id=105 lang=cpp
 * @lcpr version=
 *
 * [105] 从前序与中序遍历序列构造二叉树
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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        return build(preorder,0,preorder.size()-1, inorder, 0, inorder.size()-1);
    }
    TreeNode* build(vector<int>& preorder, int pstart, int pend,vector<int>& inorder, int istart, int iend)
    {
        if(pstart>pend||istart>iend)
        return nullptr;
        //记录根即节点位置和值
        int rootIdx =pstart;
        int rootVal =preorder[pstart];
        //找到根节点在中序数组的位置
        int rootInorder;
        for(int i=istart;i<=iend;i++)
        {
            if(inorder[i]==rootVal)
            {
                rootInorder = i;
                break;
            }
        }
        //根据中序中的根节点计算出左右子树的大小
        int leftTreeSize = rootInorder - istart;
        int rightTreeSize = iend - rootInorder;
        //根据计算出的左右子树进行分解构建
        TreeNode* leftTree=nullptr, *rightTree=nullptr;
        if(leftTreeSize>0)
        leftTree = build(preorder, rootIdx+1, rootIdx+leftTreeSize,inorder,istart, istart + leftTreeSize);
        if(rightTreeSize>0)
        rightTree = build(preorder, rootIdx+leftTreeSize+1, pend ,inorder, rootInorder+1, rootInorder+rightTreeSize);
        
        TreeNode* root = new TreeNode(rootVal, leftTree, rightTree);
        return root;
    }
};

// int main()
// {
//     Solution s;
//     vector<int> preorder = {3,9,20,15,7}, inorder ={9,3,15,20,7};
//     s.buildTree(preorder,inorder);
//     return 0;
// }
// @lc code=end



/*
// @lcpr case=start
// [3,9,20,15,7]\n[9,3,15,20,7]\n
// @lcpr case=end

// @lcpr case=start
// [-1]\n[-1]\n
// @lcpr case=end

 */

