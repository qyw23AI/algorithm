/*
 * @lc app=leetcode.cn id=297 lang=cpp
 * @lcpr version=
 *
 * [297] 二叉树的序列化与反序列化
 *
 * https://leetcode.cn/problems/serialize-and-deserialize-binary-tree/description/
 *
 * algorithms
 * Hard (60.01%)
 * Likes:    1315
 * Dislikes: 0
 * Total Accepted:    276.7K
 * Total Submissions: 461.1K
 * Testcase Example:  '[1,2,3,null,null,4,5]\n[]'
 *
 * 
 * 序列化是将一个数据结构或者对象转换为连续的比特位的操作，进而可以将转换后的数据存储在一个文件或者内存中，同时也可以通过网络传输到另一个计算机环境，采取相反方式重构得到原数据。
 * 
 * 请设计一个算法来实现二叉树的序列化与反序列化。这里不限定你的序列 /
 * 反序列化算法执行逻辑，你只需要保证一个二叉树可以被序列化为一个字符串并且将这个字符串反序列化为原始的树结构。
 * 
 * 提示: 输入输出格式与 LeetCode 目前使用的方式一致，详情请参阅 LeetCode
 * 序列化二叉树的格式。你并非必须采取这种方式，你也可以采用其他的方法解决这个问题。
 * 
 * 
 * 
 * 示例 1：
 * 
 * 输入：root = [1,2,3,null,null,4,5]
 * 输出：[1,2,3,null,null,4,5]
 * 
 * 
 * 示例 2：
 * 
 * 输入：root = []
 * 输出：[]
 * 
 * 
 * 示例 3：
 * 
 * 输入：root = [1]
 * 输出：[1]
 * 
 * 
 * 示例 4：
 * 
 * 输入：root = [1,2]
 * 输出：[1,2]
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * 树中结点数在范围 [0, 10^4] 内
 * -1000 <= Node.val <= 1000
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
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
// #include<string>
// #include<sstream>
// #include<list>
// using namespace std;

// struct TreeNode {
//      int val;
//      TreeNode *left;
//      TreeNode *right;
//      TreeNode(int x) : val(x), left(NULL), right(NULL) {}
//  };
// using namespace std;
// class Codec {
// public:
//     string SEP = ",";
//     string NULLS = "#";
//     // Encodes a tree to a single string.
//     string serialize(TreeNode* root) {
//         string res;
//         res = _serialize(root, res);
//         return res;
//     }
//     string _serialize(TreeNode*root, string & s)
//     {
//         if(root == nullptr)
//         {
//             s = s.append(NULLS).append(SEP);
//             return s; 
//         }
//         s = s + to_string(root->val) + SEP;
//         _serialize(root->left, s);
//         _serialize(root->right,s);
//         // cout<<s<<endl;
//         return s;
//     }
//     // Decodes your encoded data to tree.
//     TreeNode* deserialize(string data) {
//         // cout<<data<<endl;
//         stringstream ss(data);
//         string item;
//         list<string> l;
//         while(std::getline(ss,item,','))
//         {
//             // cout<<item;
//             l.push_back(item);
//         }
         
//         return _deserialize(l);
//     }
//     TreeNode* _deserialize(list<string> & l)
//     {
//         TreeNode* root = nullptr;
//         if(l.front()==NULLS||l.empty()==true)
//         {
//             l.pop_front();
//             return root;
//         }
//         string s = l.front();
//         l.pop_front();
//         root = new TreeNode(stoi(s));
//         // cout<<root->val;
//         root->left = _deserialize(l);
//         root->right = _deserialize(l);
        
//         return root;
//     }
// };

struct TreeNode {
     int val;
     TreeNode *left;
     TreeNode *right;
     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 };
 
// int main()
// {
//     Codec c;
    
//     return 0;
// }
// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));
// @lc code=end



/*
// @lcpr case=start
// [1,2,3,null,null,4,5]\n
// @lcpr case=end

// @lcpr case=start
// []\n
// @lcpr case=end

 */

