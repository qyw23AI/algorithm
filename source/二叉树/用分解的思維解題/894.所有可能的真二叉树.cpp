/*
 * @lc app=leetcode.cn id=894 lang=cpp
 * @lcpr version=
 *
 * [894] 所有可能的真二叉树
 *
 * https://leetcode.cn/problems/all-possible-full-binary-trees/description/
 *
 * algorithms
 * Medium (80.44%)
 * Likes:    430
 * Dislikes: 0
 * Total Accepted:    41.9K
 * Total Submissions: 52.1K
 * Testcase Example:  '7\n3'
 *
 * 给你一个整数 n ，请你找出所有可能含 n 个节点的 真二叉树 ，并以列表形式返回。答案中每棵树的每个节点都必须符合 Node.val == 0 。
 * 
 * 答案的每个元素都是一棵真二叉树的根节点。你可以按 任意顺序 返回最终的真二叉树列表。
 * 
 * 真二叉树 是一类二叉树，树中每个节点恰好有 0 或 2 个子节点。
 * 
 * 
 * 
 * 示例 1：
 * 
 * 输入：n = 7
 * 
 * 输出：[[0,0,0,null,null,0,0,null,null,0,0],[0,0,0,null,null,0,0,0,0],[0,0,0,0,0,0,0],[0,0,0,0,0,null,null,null,null,0,0],[0,0,0,0,0,null,null,0,0]]
 * 
 * 
 * 示例 2：
 * 
 * 输入：n = 3
 * 输出：[[0,0,0]]
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * 1 <= n <= 20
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
    vector<vector<TreeNode*>> memo;
public:
    vector<TreeNode*> allPossibleFBT(int n) {
       memo.resize(n+1);
        if(n%2 == 0)
       {
        return vector<TreeNode*>();
       }  
       return build(n);
    }
    vector<TreeNode*> build(int n)
    {
        /*
            返回节点数为n的所有可能的真二叉树
            对于每一个节点都是，左子树 + 右子树 + 本身 =n
            左子树、右子树一定要是奇数才能构成真二叉树
        */
        vector<TreeNode*> res;
        if(n==1)
        {
            res.push_back(new TreeNode(0));
            return res;
        }
        // 如果不是1,则先查看备忘录，看是否该种节点数的真二叉树已经被构建记录过
        if(memo[n].empty()!=true)
        {
            return memo[n];
        }
        //不是1,且没有构建，则需要构建
        for(int i=1; i<n ;i+=2)
        {
            int j= n-1-i;
            vector<TreeNode*> leftTrees = build(i);
            vector<TreeNode*> rightTrees = build(j);
            //左右子树都可能有多种情况
            for(auto & left: leftTrees)
            {
                for(auto & right: rightTrees)
                {
                    TreeNode* root = new TreeNode(0);
                    root->left = left;
                    root->right = right;
                    //将每一颗真二叉树加入
                    res.push_back(root);
                }
            }
        }
        //记录数量为n的所有可能的真二叉树
        memo[n] = res;
        return res;
    }
};
// @lc code=end



/*
// @lcpr case=start
// 7\n
// @lcpr case=end

// @lcpr case=start
// 3\n
// @lcpr case=end

 */

