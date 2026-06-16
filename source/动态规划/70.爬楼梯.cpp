/*
 * @lc app=leetcode.cn id=70 lang=cpp
 * @lcpr version=30403
 *
 * [70] 爬楼梯
 *
 * https://leetcode.cn/problems/climbing-stairs/description/
 *
 * algorithms
 * Easy (55.69%)
 * Likes:    4075
 * Dislikes: 0
 * Total Accepted:    2.2M
 * Total Submissions: 4M
 * Testcase Example:  '2\n3'
 *
 * 假设你正在爬楼梯。需要 n 阶你才能到达楼顶。
 * 
 * 每次你可以爬 1 或 2 个台阶。你有多少种不同的方法可以爬到楼顶呢？
 * 
 * 
 * 
 * 示例 1：
 * 
 * 输入：n = 2
 * 输出：2
 * 解释：有两种方法可以爬到楼顶。
 * 1. 1 阶 + 1 阶
 * 2. 2 阶
 * 
 * 示例 2：
 * 
 * 输入：n = 3
 * 输出：3
 * 解释：有三种方法可以爬到楼顶。
 * 1. 1 阶 + 1 阶 + 1 阶
 * 2. 1 阶 + 2 阶
 * 3. 2 阶 + 1 阶
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * 1 <= n <= 45
 * 
 * 
 */

// @lc code=start
#include<vector>
using namespace std;
/*
    假设到达 n 阶台阶 有memo[n]种方法
    到达 n 阶台阶 需要先到达 n-1阶,然后走一阶, 或者到达n-2阶台阶然后走两阶
    f(x) = {
            0, x=0
            1, x=1
            2, x=2
            f(x-1) + f(x-2) , x>2
    }
*/
class Solution {
public:
     vector<int> memo;
    int dp(int n){
        //base case
        if(n==0) return 0;
        if(n==1) return 1;
        if(n==2) return 2;
        if(!memo[n]==-1)
        return memo[n];
        memo[n]= dp(n-1)+dp(n-2);
        return memo[n];
    }
    int climbStairs(int n) {
        memo.resize(n+1, -1);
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

 */

