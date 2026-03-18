/*
 * @lc app=leetcode.cn id=331 lang=cpp
 * @lcpr version=
 *
 * [331] 验证二叉树的前序序列化
 *
 * https://leetcode.cn/problems/verify-preorder-serialization-of-a-binary-tree/description/
 *
 * algorithms
 * Medium (50.12%)
 * Likes:    546
 * Dislikes: 0
 * Total Accepted:    86.1K
 * Total Submissions: 171.8K
 * Testcase Example:  '"9,3,4,#,#,1,#,#,2,#,6,#,#"\n"1,#"\n"9,#,#,1"'
 *
 * 序列化二叉树的一种方法是使用 前序遍历 。当我们遇到一个非空节点时，我们可以记录下这个节点的值。如果它是一个空节点，我们可以使用一个标记值记录，例如
 * #。
 * 
 * 
 * 
 * 例如，上面的二叉树可以被序列化为字符串 "9,3,4,#,#,1,#,#,2,#,6,#,#"，其中 # 代表一个空节点。
 * 
 * 给定一串以逗号分隔的序列，验证它是否是正确的二叉树的前序序列化。编写一个在不重构树的条件下的可行算法。
 * 
 * 保证 每个以逗号分隔的字符或为一个整数或为一个表示 null 指针的 '#' 。
 * 
 * 你可以认为输入格式总是有效的
 * 
 * 
 * 例如它永远不会包含两个连续的逗号，比如 "1,,3" 。
 * 
 * 
 * 注意：不允许重建树。
 * 
 * 
 * 
 * 示例 1:
 * 
 * 输入: preorder = "9,3,4,#,#,1,#,#,2,#,6,#,#"
 * 输出: true
 * 
 * 示例 2:
 * 
 * 输入: preorder = "1,#"
 * 输出: false
 * 
 * 
 * 示例 3:
 * 
 * 输入: preorder = "9,#,#,1"
 * 输出: false
 * 
 * 
 * 
 * 
 * 提示:
 * 
 * 
 * 1 <= preorder.length <= 10^4
 * preorder 由以逗号 “，” 分隔的 [0,100] 范围内的整数和 “#” 组成
 * 
 * 
 */

// @lc code=start
// #include<iostream>
// #include<vector>
// #include<sstream>
// #include<list>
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

/*
    解法一：反序列化解法
*/
class Solution {
public:
    bool valid=true;
    bool isValidSerialization(string preorder) {
        stringstream ss(preorder);
        string item;
        list<string> l;
        while(std::getline(ss,item,','))
        {
            l.push_back(item);
        }
        _deserialize(l);
        if(l.empty()!=true) valid = false;
        
        return valid;
    }
    void _deserialize(list<string>& l)
    {
        if(l.empty()==true)
        {
            valid = false;
            return ;
        }
        if(l.front()=="#")
        {
            l.pop_front();
            return ;
        }
        l.pop_front();
        _deserialize(l);
        _deserialize(l);
        return ;
    }
};

/*
    解法二： 使用树的节点和边的性质
*/
class Solution2{
public:

    
};

// @lc code=end



/*
// @lcpr case=start
// "9,3,4,#,#,1,#,#,2,#,6,#,#"\n
// @lcpr case=end

// @lcpr case=start
// "1,#"\n
// @lcpr case=end

// @lcpr case=start
// "9,#,#,1"\n
// @lcpr case=end

 */

