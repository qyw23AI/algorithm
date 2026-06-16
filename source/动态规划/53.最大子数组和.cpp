/*
 * @lc app=leetcode.cn id=53 lang=cpp
 * @lcpr version=30403
 *
 * [53] 最大子数组和
 *
 * https://leetcode.cn/problems/maximum-subarray/description/
 *
 * algorithms
 * Medium (56.67%)
 * Likes:    7412
 * Dislikes: 0
 * Total Accepted:    2.6M
 * Total Submissions: 4.6M
 * Testcase Example:  '[-2,1,-3,4,-1,2,1,-5,4]\n[1]\n[5,4,-1,7,8]'
 *
 * 给你一个整数数组 nums ，请你找出一个具有最大和的连续子数组（子数组最少包含一个元素），返回其最大和。
 * 
 * 子数组 是数组中的一个连续部分。
 * 
 * 
 * 
 * 示例 1：
 * 
 * 输入：nums = [-2,1,-3,4,-1,2,1,-5,4]
 * 输出：6
 * 解释：连续子数组 [4,-1,2,1] 的和最大，为 6 。
 * 
 * 
 * 示例 2：
 * 
 * 输入：nums = [1]
 * 输出：1
 * 
 * 
 * 示例 3：
 * 
 * 输入：nums = [5,4,-1,7,8]
 * 输出：23
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * 1 <= nums.length <= 10^5
 * -10^4 <= nums[i] <= 10^4
 * 
 * 
 * 
 * 
 * 进阶：如果你已经实现复杂度为 O(n) 的解法，尝试使用更为精妙的 分治法 求解。
 * 
 */

// @lc code=start
#include<vector>
using namespace std;

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        /*
            定义:dp[i]是以nums[i]结尾的最大子数组和
            baes case:
            dp[0] 即nums[0]
        */    
       vector<int> dp(nums.size(),0);
       dp[0]=nums[0];
       int res = dp[0];
       for(int i=1;i<nums.size();i++){
            dp[i] = max(nums[i], dp[i-1]+nums[i]);
            res = max(res, dp[i]);
       }
       return res;
    }
};
// @lc code=end



/*
// @lcpr case=start
// [-2,1,-3,4,-1,2,1,-5,4]\n
// @lcpr case=end

// @lcpr case=start
// [1]\n
// @lcpr case=end

// @lcpr case=start
// [5,4,-1,7,8]\n
// @lcpr case=end

 */

