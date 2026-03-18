/*
 * @lc app=leetcode.cn id=958 lang=cpp
 * @lcpr version=
 *
 * [958] 二叉树的完全性检验
 *
 * https://leetcode.cn/problems/check-completeness-of-a-binary-tree/description/
 *
 * algorithms
 * Medium (56.15%)
 * Likes:    330
 * Dislikes: 0
 * Total Accepted:    74.1K
 * Total Submissions: 132K
 * Testcase Example:  '[1,2,3,4,5,6]\n[1,2,3,4,5,null,7]'
 *
 * 给你一棵二叉树的根节点 root ，请你判断这棵树是否是一棵 完全二叉树 。
 * 
 * 在一棵 完全二叉树 中，除了最后一层外，所有层都被完全填满，并且最后一层中的所有节点都尽可能靠左。最后一层（第 h 层）中可以包含 1 到 2^h
 * 个节点。
 * 
 * 
 * 
 * 示例 1：
 * 
 * 
 * 
 * 输入：root = [1,2,3,4,5,6]
 * 输出：true
 * 解释：最后一层前的每一层都是满的（即，节点值为 {1} 和 {2,3} 的两层），且最后一层中的所有节点（{4,5,6}）尽可能靠左。
 * 
 * 
 * 示例 2：
 * 
 * 
 * 
 * 输入：root = [1,2,3,4,5,null,7]
 * 输出：false
 * 解释：值为 7 的节点不满足条件「节点尽可能靠左」。
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * 树中节点数目在范围 [1, 100] 内
 * 1 <= Node.val <= 1000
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
// #include<algorithm>
// #include<queue>
// #include<deque>
// #include<math.h>
// using namespace std;
// // // Definition for a binary tree node.
// struct TreeNode {
//       int val;
//       TreeNode *left;
//       TreeNode *right;
//       TreeNode() : val(0), left(nullptr), right(nullptr) {}
//       TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
//       TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
//   };


    /*
        最简单的方法是使用完全二叉树的每一层的性质
        从左向右遍历，遇到null后，则不会再遇到非空节点
    */
    class Solution{
    public:
        bool isCompleteTree(TreeNode* root) {
            
        }
    };
  /*
    使用完全二叉树的子节点的性质来进行判断就可以了
    注意：并非最后一层，但是没有满的情况，通过记录层数来进行判断
  */
class Solution2 {
public:
    bool isCompleteTree(TreeNode* root) {
         queue<pair<TreeNode*, unsigned int>> q;
         q.push(pair(root, 1));
         int depth=0;
         while(!q.empty())
         {
            int sz = q.size();
            int start = pow(2,depth);
            for(int i=0;i<sz;i++)
            {
                TreeNode* curNode = q.front().first;
                unsigned int id = q.front().second;
                // cout<<"q.front()"<<q.front().second<<endl;
                // cout<<"offset"<<offset<<endl;
                // cout<<"id"<<id<<endl;
                q.pop();
                if(start + i!=id)
                {
                    // cout<<id<<"i:"<<i<<endl;
                    return false;
                }
                if(curNode->left!=nullptr)
                q.push(pair(curNode->left, 2*id));
                if(curNode->right!=nullptr)
                q.push(pair(curNode->right, 2*id +1));
            
            }
            if(pow(2,depth)!=sz && q.empty()!=true)
            {
                // cout<<"mi";
                return false;
            }
            depth++;
        }
        return true;
    }
};
// @lc code=end

TreeNode * build(queue<int> q)
{
    TreeNode* root = new TreeNode(q.front());
    q.pop();
    queue<TreeNode*> qr;
    qr.push(root);
    while(!q.empty())
    {
        int sz = qr.size();
        for(int i=0;i<sz;i++)
        {
            TreeNode * cur = qr.front();
            qr.pop();
            if(q.empty()!=true)
            {
                TreeNode * left = new TreeNode(q.front());
                q.pop();
                cur->left = left;
                qr.push(left);
            }
            if(q.empty()!=true)
            {
                TreeNode * right = new TreeNode(q.front());
                q.pop();
                cur->right = right;
                qr.push(right);
            }
        }

    }
    return root;
}
int main()
{
    Solution2 s;
    TreeNode* root =nullptr;
    queue<int> q  = queue<int>({1,2,3,4,5,6});
    root = build(q);
    s.isCompleteTree(root);
    return 0;
}

/*
// @lcpr case=start
// [1,2,3,4,5,6]\n
// @lcpr case=end

// @lcpr case=start
// [1,2,3,4,5,null,7]\n
// @lcpr case=end

 */

