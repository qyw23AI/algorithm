/*
 * @lc app=leetcode.cn id=51 lang=cpp
 * @lcpr version=
 *
 * [51] N 皇后
 *
 * https://leetcode.cn/problems/n-queens/description/
 *
 * algorithms
 * Hard (75.36%)
 * Likes:    2473
 * Dislikes: 0
 * Total Accepted:    679K
 * Total Submissions: 901K
 * Testcase Example:  '4\n1'
 *
 * 按照国际象棋的规则，皇后可以攻击与之处在同一行或同一列或同一斜线上的棋子。
 * 
 * n 皇后问题 研究的是如何将 n 个皇后放置在 n×n 的棋盘上，并且使皇后彼此之间不能相互攻击。
 * 
 * 给你一个整数 n ，返回所有不同的 n 皇后问题 的解决方案。
 * 
 * 
 * 
 * 每一种解法包含一个不同的 n 皇后问题 的棋子放置方案，该方案中 'Q' 和 '.' 分别代表了皇后和空位。
 * 
 * 
 * 
 * 示例 1：
 * 
 * 输入：n = 4
 * 输出：[[".Q..","...Q","Q...","..Q."],["..Q.","Q...","...Q",".Q.."]]
 * 解释：如上图所示，4 皇后问题存在两个不同的解法。
 * 
 * 
 * 示例 2：
 * 
 * 输入：n = 1
 * 输出：[["Q"]]
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * 1 <= n <= 9
 * 
 * 
 * 
 * 
 */

// @lc code=start
#include<queue>
#include<string>
using namespace std;
/*
     路径：棋盘每一行就是一个节点状态
     选择列表： 每一行的哪一列放‘Q'皇后
     结束条件： 行数到达n，即n-1行已经被放了'Q'
*/
class Solution {
public:
    vector<vector<string>> res;

    vector<vector<string>> solveNQueens(int n) {
        string s(n,'.');
        vector<string> path(n, s);
        backtrack(path, 0);
        return  res;    
    }
    void backtrack(vector<string>& path, int row){
        if(row==path.size()){
            res.push_back(path);
            return ;
        }
        for(int i=0;i<path.size();i++){
            if(!isValid(path,row, i)){
                continue;
            }
            path[row][i]='Q';
            backtrack(path, row+1);
            path[row][i]='.';
        }
    }
    bool isValid(vector<string>& path,int row, int col){
        //由于是重第一行到最后一行，所以当前行没有放皇后，后面的行也不会放皇后，所以只需要判断，该列上方和，左上，右上是否有皇后就可以了
        //判断该列是否有皇后
        for(int i=row;i>=0;i--){
            if(path[i][col]=='Q')return false;
        }
        //判断左上是否有皇后
        for(int i=row, j=col;i>=0&&j>=0;i--,j--){
            if(path[i][j]=='Q')return false;
        }
        //判断右上是否有皇后
        for(int i=row,j=col;i>=0&&j<path.size();i--,j++){
            if(path[i][j]=='Q')return false;
        }
        return true;
    }
};

/*
    下面这不是很美妙的解法

    1.路径：将一维映射为二维数组
    2.选择列表：是否可以放Q，通过isValid函数来进行判断是否有效
    3.结束条件：皇后使用数量，达到数量，就将结果进行保存，初始化保存为'.'。


// class Solution {
// public:
//     bool found = false;
//     int numQ = 0;//记录皇后的数量，达到后
//     vector<vector<string>> res;//记录所有可能的解法
//     vector<vector<string>> solveNQueens(int n) {
//         string s;
//         for(int i=1;i<=n;i++){
//             s.push_back('.');
//         }
//         vector<string> path(n,s);//初始化解法为n行“....”
//         backtrack(path, 0);
//         return res;
//     }
//     void backtrack(vector<string>& path, int index){
//         int n = path.size();
//         int r = index/n, c = index%n;
//         if(found==true){
//             res.push_back(path);
//             found = false;
//             return ;
//         }
//         if(numQ==n){
//             found = true;
//             return ;
//         }
//         //判断这个位置是否需要放Q皇后
//         if(!isValid(path, r, c)){
//             //做选择
//             path[r][c]='Q';
//             numQ++;
//             backtrack(path, index+1);
//             //撤销选择
//             path[r][c]='.';
//             numQ--;
//         }
//         else{
//             backtrack(path, index+1);
//             return ;
//         }
//     }
//     bool isValid(vector<string>& path, int row, int col){
//         //检查对角线上左上部分是否有皇后
//         int i=row, j=col;
//         while(i>=0&&j>=0){
//             if(path[i][j]=='Q'){
//                 return false;
//             }
//             i--,j--;
//         }
//         //检查对角线上右下部分是否有皇后
//         i=row, j=col;
//         while(i<path.size()&&j<path.size()){
//             if(path[i][j]=='Q'){
//                 return false;
//             }
//             i++,j++;
//         }
//         return true;
//     }
// };
*/
// @lc code=end



/*
// @lcpr case=start
// 4\n
// @lcpr case=end

// @lcpr case=start
// 1\n
// @lcpr case=end

 */

