/*
 * @lc app=leetcode.cn id=509 lang=cpp
 * @lcpr version=30403
 *
 * [509] 斐波那契数
 *
 * https://leetcode.cn/problems/fibonacci-number/description/
 *
 * algorithms
 * Easy (65.46%)
 * Likes:    903
 * Dislikes: 0
 * Total Accepted:    951.3K
 * Total Submissions: 1.5M
 * Testcase Example:  '2\n3\n4'
 *
 * 斐波那契数 （通常用 F(n) 表示）形成的序列称为 斐波那契数列 。该数列由 0 和 1 开始，后面的每一项数字都是前面两项数字的和。也就是：
 * 
 * F(0) = 0，F(1) = 1
 * F(n) = F(n - 1) + F(n - 2)，其中 n > 1
 * 
 * 
 * 给定 n ，请计算 F(n) 。
 * 
 * 
 * 
 * 示例 1：
 * 
 * 输入：n = 2
 * 输出：1
 * 解释：F(2) = F(1) + F(0) = 1 + 0 = 1
 * 
 * 
 * 示例 2：
 * 
 * 输入：n = 3
 * 输出：2
 * 解释：F(3) = F(2) + F(1) = 1 + 1 = 2
 * 
 * 
 * 示例 3：
 * 
 * 输入：n = 4
 * 输出：3
 * 解释：F(4) = F(3) + F(2) = 2 + 1 = 3
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * 0 <= n <= 30
 * 
 * 
 */

// @lc code=start
#include<vector>
using namespace std;
/*
    动态转移方程
    f(x)={
            0, x=0
            1, x=1
            f(x-1) + f(x-2), x>1
            }
    先写出暴力穷举解法，然后剪枝
*/
class Solution {
public:
    // vector<int> memo;
    // //自顶向下进行计算
    // int dp(int n){
    //     // base case
    //     if(n==0 || n==1){
    //         return n;
    //     }
    //     // 使用memo进行剪枝，如果已经有了，记录到了memo中，则直接进行使用
    //     if(memo[n]!=-1)
    //     return memo[n];
    //     memo[n] = dp(n-1) + dp(n-2);
    //     return memo[n]; 
    // }

    //自底向上进行计算
    int dp(int n){
        if(n==0||n==1)
        return n;
        //其实只需要三个变量,就可以进行计算，这是对dp数组进行剪枝后的结果
        int dp_i = 0;
        int dp_i_1 = 1;
        int dp_i_2 = 0;
        for(int i=2;i<=n;i++){
            dp_i = dp_i_1 + dp_i_2;
            dp_i_2 = dp_i_1;
            dp_i_1 = dp_i;
        }
        return dp_i;
    }
    int fib(int n) {
        // memo.resize(n+1,-1);
        return dp(n);
    }
};
// @lc code=end



/*
// @lcpr case=start
// 2\n
// @lcpr case=end

// @lcpr case=start
// 3\n
// @lcpr case=end

// @lcpr case=start
// 4\n
// @lcpr case=end

 */

