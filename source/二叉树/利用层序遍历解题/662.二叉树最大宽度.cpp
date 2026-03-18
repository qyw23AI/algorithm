/*
 * @lc app=leetcode.cn id=662 lang=cpp
 * @lcpr version=
 *
 * [662] 二叉树最大宽度
 *
 * https://leetcode.cn/problems/maximum-width-of-binary-tree/description/
 *
 * algorithms
 * Medium (45.48%)
 * Likes:    724
 * Dislikes: 0
 * Total Accepted:    142.6K
 * Total Submissions: 313.6K
 * Testcase Example:  '[1,3,2,5,3,null,9]\n[1,3,2,5,null,null,9,6,null,7]\n[1,3,2,5]'
 *
 * 给你一棵二叉树的根节点 root ，返回树的 最大宽度 。
 * 
 * 树的 最大宽度 是所有层中最大的 宽度 。
 * 
 * 
 * 
 * 每一层的 宽度 被定义为该层最左和最右的非空节点（即，两个端点）之间的长度。将这个二叉树视作与满二叉树结构相同，两端点间会出现一些延伸到这一层的
 * null 节点，这些 null 节点也计入长度。
 * 
 * 题目数据保证答案将会在  32 位 带符号整数范围内。
 * 
 * 
 * 
 * 示例 1：
 * 
 * 输入：root = [1,3,2,5,3,null,9]
 * 输出：4
 * 解释：最大宽度出现在树的第 3 层，宽度为 4 (5,3,null,9) 。
 * 
 * 
 * 示例 2：
 * 
 * 输入：root = [1,3,2,5,null,null,9,6,null,7]
 * 输出：7
 * 解释：最大宽度出现在树的第 4 层，宽度为 7 (6,null,null,null,null,null,7) 。
 * 
 * 
 * 示例 3：
 * 
 * 输入：root = [1,3,2,5]
 * 输出：2
 * 解释：最大宽度出现在树的第 2 层，宽度为 2 (3,2) 。
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * 树中节点的数目范围是 [1, 3000]
 * -100 <= Node.val <= 100
 * 
 * 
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
// // #include<vector>
// // #include<unordered_map>
// // #include<unordered_set>
// #include<queue>
// #include<algorithm>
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
    利用完全二叉树的性质， 父节点编号为x， 则左子节点为 2x， 右子节点为 2x+1
    这样就可以在算上每一层null节点的情况下，计算出最大宽度了
    这样就需要同时存储每个节点的编号和节点
    特别注意： 虽然只是说节点数在3000内，但是考虑到，每层只有1个节点，将有3000层，所以完全不能储存空节点
    同时保证数据在32为带符号整数范围内
*/
class Solution {
private:
    struct Pair
    {
        TreeNode* node;
        unsigned long long id;
        Pair():node(nullptr),id(0){}
        Pair(TreeNode* root, long id): node(root), id(id){}
    };
    
public:
    int widthOfBinaryTree(TreeNode* root) {
        if(root==nullptr)
        return 0;
        int max_lenth=0;
        queue<Pair>q;
        q.push(Pair(root, 1));
        while(!q.empty())
        {
            int sz = q.size();
            int start = 0, end = sz-1;
            for(int i=0;i<sz;i++)
            {
                TreeNode* curNode = q.front().node;
                long cur_idx = q.front().id;
                q.pop();

                if(start==i)
                start = cur_idx;
                if(end == i)
                end = cur_idx;
                
                if(curNode->left!=nullptr)
                q.push(Pair(curNode->left,2* cur_idx));
                if(curNode->right!=nullptr)
                q.push(Pair(curNode->right, 2* cur_idx +1));

            }
            max_lenth = max(max_lenth, end - start +1);
        }
        return max_lenth;
    }
};

  /*  错误的解法：未考虑到存储空间，没有进行空间优化
    层序遍历没一层节点
    查找第一个和最后一个非空节点的序号
    两个节点都算null，相减则不会有左边的null影响，最后一个节点会每遇到一个非空节点都要更新

// class Solution {
// public:
//     int widthOfBinaryTree(TreeNode* root) {
//         if(root == nullptr)
//         {
//             return 0;
//         }
//         queue<TreeNode*> q;
//         q.push(root);
//         int max_lenth =0;
//         while(!q.empty())
//         {
//             int sz = q.size();
//             int left =-1, right =-1;
//             int cur_idx =0;
//             for(int i=0;i<sz;i++)
//             {
//                 TreeNode* cur = q.front();
//                 q.pop();
//                 cur_idx++;
//                 if(cur!=nullptr)
//                 {
//                     right= cur_idx;
//                     if(left==-1)
//                     left= cur_idx;
//                     q.push(cur->left);
//                     q.push(cur->right);
//                 }
//                 else
//                 {
//                     q.push(nullptr);
//                     q.push(nullptr);
//                 }
//             }
//             max_lenth = max(max_lenth, right-left+1);
//             if(right==left || left==-1)
//             break;
//         }   
//         return max_lenth;
//     }
// };
  */
// @lc code=end



/*
// @lcpr case=start
// [1,3,2,5,3,null,9]\n
// @lcpr case=end

// @lcpr case=start
// [1,3,2,5,null,null,9,6,null,7]\n
// @lcpr case=end

// @lcpr case=start
// [1,3,2,5]\n
// @lcpr case=end

 */

