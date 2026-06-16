/*
 * @lc app=leetcode.cn id=1143 lang=cpp
 * @lcpr version=30403
 *
 * [1143] 最长公共子序列
 *
 * https://leetcode.cn/problems/longest-common-subsequence/description/
 *
 * algorithms
 * Medium (67.63%)
 * Likes:    1924
 * Dislikes: 0
 * Total Accepted:    855.5K
 * Total Submissions: 1.3M
 * Testcase Example:  '"abcde"\n"ace"\n"abc"\n"abc"\n"abc"\n"def"'
 *
 * 给定两个字符串 text1 和 text2，返回这两个字符串的最长 公共子序列 的长度。如果不存在 公共子序列 ，返回 0 。
 * 
 * 一个字符串的 子序列
 * 是指这样一个新的字符串：它是由原字符串在不改变字符的相对顺序的情况下删除某些字符（也可以不删除任何字符）后组成的新字符串。
 * 
 * 
 * 例如，"ace" 是 "abcde" 的子序列，但 "aec" 不是 "abcde" 的子序列。
 * 
 * 
 * 两个字符串的 公共子序列 是这两个字符串所共同拥有的子序列。
 * 
 * 
 * 
 * 示例 1：
 * 
 * 输入：text1 = "abcde", text2 = "ace" 
 * 输出：3  
 * 解释：最长公共子序列是 "ace" ，它的长度为 3 。
 * 
 * 
 * 示例 2：
 * 
 * 输入：text1 = "abc", text2 = "abc"
 * 输出：3
 * 解释：最长公共子序列是 "abc" ，它的长度为 3 。
 * 
 * 
 * 示例 3：
 * 
 * 输入：text1 = "abc", text2 = "def"
 * 输出：0
 * 解释：两个字符串没有公共子序列，返回 0 。
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * 1 <= text1.length, text2.length <= 1000
 * text1 和 text2 仅由小写英文字符组成。
 * 
 * 
 */

// @lc code=start
#include<vector>
#include<string>
using namespace std;

class Solution {
public:
vector<vector<int>> memo;
    int longestCommonSubsequence(string text1, string text2) {
         /*
            定义: dp(string text1, int i, string text2, int j)
            是 text1[0,i] 与 text2[0,j]的最长公共子序列
         */       
        memo = vector<vector<int>>(text1.size(),vector<int>(text2.size(),-1));
        return dp(text1, text1.size()-1, text2, text2.size()-1);
    }
    int dp(string & text1, int i, string & text2, int j){
        //base case 
        if(i==-1||j==-1){
            return 0;
        }
        /*
            分类讨论：
            text1[i] == text2[j]时，则一定是属于公共子序列
            return 1 + dp(text1, i-1, text2, j-1)
            text1[i] != text2[j]时，则分类讨论，
            1.text1[i]在最长公共子序列中，text2[j]不在最长公共子序列中，
            则dp(text1, i, text2, j-1)相等。
            2.text1[i]不在，text2在，则dp(text1, i-1, text2,j)相等
            3.text1[i] 和 text2[j] 都不在 则和dp(text1, i-1, text2, j-1)相等
            由于是要求最长：
            也就是说要其中的可能情况的最大值,并且注意到
            text1[i] 和 text2[j] 都不在的情况下一定是比其它两种情况
            的公共子序列长度小
        */
        if(memo[i][j]!=-1)
        return memo[i][j];
        if(text1[i]==text2[j]){
            memo[i][j] = 1 + dp(text1, i-1, text2, j-1);
            return memo[i][j];
        }else{
            memo[i][j] = max(dp(text1,i-1, text2, j), dp(text1,i, text2, j-1));
            return memo[i][j];
        }
    }
};
// @lc code=end



/*
// @lcpr case=start
// "abcde"\n"ace"\n
// @lcpr case=end

// @lcpr case=start
// "abc"\n"abc"\n
// @lcpr case=end

// @lcpr case=start
// "abc"\n"def"\n
// @lcpr case=end

 */

