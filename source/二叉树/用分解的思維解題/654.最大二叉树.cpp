/*
 * @lc app=leetcode.cn id=654 lang=cpp
 * @lcpr version=
 *
 * [654] 最大二叉树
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
    TreeNode* constructMaximumBinaryTree(vector<int>& nums) {
        // return  constructBinaryTree(nums,0, nums.size());
        return constructBinaryTree(nums,0, nums.size()-1);
    }
    // TreeNode* constructBinaryTree(vector<int>& nums, int start, int n)
    // {
    //     if(n==0)return nullptr;
    //     //遍历获得最大的数
    //     int maxnum = nums[start];
    //     int maxidx = start;
    //     for(int i=start;i<start + n;i++)
    //     {
    //         if(nums[i]>maxnum)
    //         {
    //             maxnum = nums[i];
    //             maxidx = i;
    //         }
    //     }
    //     TreeNode* leftTree=nullptr ,* rightTree=nullptr; 
    //     //还有前缀就构建左子树
    //     if(maxidx>start)
    //     leftTree=constructBinaryTree(nums, start, maxidx-start);
    //     //构建右子树
    //     if(maxidx<start+n-1)
    //     rightTree=constructBinaryTree(nums, maxidx+1, start+n-maxidx-1);
    //     TreeNode* root = new TreeNode(nums[maxidx],leftTree,rightTree);

    //     return root;
    // }
    TreeNode* constructBinaryTree(vector<int>& nums, int start, int end)
    {
        if(end<start)
        return nullptr;
        //遍历获得最大的数
        int maxnum = nums[start];
        int maxidx = start;
        for(int i=start;i<=end;i++)
        {
            if(nums[i]>maxnum)
            {
                maxnum = nums[i];
                maxidx = i;
            }
        }
        TreeNode* leftTree=nullptr ,* rightTree=nullptr; 
        //还有前缀就构建左子树
        if(maxidx>start)
        leftTree=constructBinaryTree(nums, start, maxidx-1);
        //构建右子树
        if(maxidx<end)
        rightTree=constructBinaryTree(nums, maxidx+1, end);
        TreeNode* root = new TreeNode(nums[maxidx],leftTree,rightTree);

        return root;
    }
};
// @lc code=end



/*
// @lcpr case=start
// [3,2,1,6,0,5]\n
// @lcpr case=end

// @lcpr case=start
// [3,2,1]\n
// @lcpr case=end

 */

