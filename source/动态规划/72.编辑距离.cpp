/*
 * @lc app=leetcode.cn id=72 lang=cpp
 * @lcpr version=30403
 *
 * [72] 编辑距离
 *
 * https://leetcode.cn/problems/edit-distance/description/
 *
 * algorithms
 * Medium (64.09%)
 * Likes:    3922
 * Dislikes: 0
 * Total Accepted:    883K
 * Total Submissions: 1.4M
 * Testcase Example:  '"horse"\n"ros"\n"intention"\n"execution"'
 *
 * 给你两个单词 word1 和 word2， 请返回将 word1 转换成 word2 所使用的最少操作数  。
 * 
 * 你可以对一个单词进行如下三种操作：
 * 
 * 
 * 插入一个字符
 * 删除一个字符
 * 替换一个字符
 * 
 * 
 * 
 * 
 * 示例 1：
 * 
 * 输入：word1 = "horse", word2 = "ros"
 * 输出：3
 * 解释：
 * horse -> rorse (将 'h' 替换为 'r')
 * rorse -> rose (删除 'r')
 * rose -> ros (删除 'e')
 * 
 * 
 * 示例 2：
 * 
 * 输入：word1 = "intention", word2 = "execution"
 * 输出：5
 * 解释：
 * intention -> inention (删除 't')
 * inention -> enention (将 'i' 替换为 'e')
 * enention -> exention (将 'n' 替换为 'x')
 * exention -> exection (将 'n' 替换为 'c')
 * exection -> execution (插入 'u')
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * 0 <= word1.length, word2.length <= 500
 * word1 和 word2 由小写英文字母组成
 * 
 * 
 */

// @lc code=start
#include<vector>
#include<iostream>
#include<string>
using namespace std;

// class Solution {
// public:
//     vector<vector<int>> memo;
//     int minDistance(string word1, string word2) {
//         memo = vector<vector<int>>(word1.size(), vector<int>(word2.size(),-1));
//        return dp(word1, word1.size()-1, word2, word2.size()-1);         
//     }
//     int dp(string & word1, int i,string & word2, int j){
//         /*
//             dp定义： word1[0,i]变换为word2[0,j]所需要的最小操作数 
//             完成暴力求解后，
//             dp(word1, i-1, word2, j-1)
//             dp(word1, i, word2, j-1)
//             dp(word1, i-1, word2, j)
//             明显存在巨量重复情况

//         */
//        //base case 
//         if(i<0)
//             return j+1;
//         if(j<0)
//         return i+1;
//         if(memo[i][j]!=-1){
//             return memo[i][j];
//         }
//        if(word1[i]==word2[j]){
//             memo[i][j] =  dp(word1,i-1,word2,j-1);
//             return memo[i][j];
//        }
//        //进行三种可能的操作，选出其中最小的操作数
//        memo[i][j]= 1 + getMin(dp(word1, i-1, word2, j-1) , dp(word1, i, word2, j-1) , dp(word1, i-1, word2, j));
//         return memo[i][j];
//     }
//     int getMin(int a, int b , int c){
//         return min(a,min(b,c));
//     }
// };
class Solution {
public:
    int minDistance(string word1, string word2) {
        /*
            定义dp[i][j]:word1[i] 到word2[j]变换的最小操作数
            base case : 定义dp[0][i]是0字符到i字符，dp[j][0]是j字符到0字符,
            而word是从1个字符开始的所以需要 dp[n+1][m+1]
        */
        vector<vector<int>> dp(word1.size()+1, vector<int>(word2.size()+1));
        //base case
        for(int i=0;i<=word1.size();i++){
            dp[i][0]=i;
        }
        for(int j=0;j<=word2.size();j++){
            dp[0][j]=j;
        }
        // 跳过 dp[i-1][j-1] + 插入dp[i][j-1]+1 删除dp[i-1][j]+1 替换dp[i-1][j-1]+1
        for(int i=1; i<word1.size()+1; i++){
            for(int j=1; j<word2.size()+1; j++){
                if(word1[i]==word2[j]){
                    dp[i][j]= dp[i-1][j-1];
                }else{
                    dp[i][j]= 1+ getMin(dp[i-1][j-1], dp[i-1][j], dp[i][j-1]);
                }
            }
        }
        return dp[word1.size()+1][word2.size()+1];
    }
    int getMin(int a, int b , int c){
        return min(a,min(b,c));
    }
};
// @lc code=end



/*
// @lcpr case=start
// "horse"\n"ros"\n
// @lcpr case=end

// @lcpr case=start
// "intention"\n"execution"\n
// @lcpr case=end

 */

