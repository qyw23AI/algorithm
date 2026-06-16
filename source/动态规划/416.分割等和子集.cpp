/*
 * @lc app=leetcode.cn id=416 lang=cpp
 * @lcpr version=30403
 *
 * [416] 分割等和子集
 *
 * https://leetcode.cn/problems/partition-equal-subset-sum/description/
 *
 * algorithms
 * Medium (54.12%)
 * Likes:    2567
 * Dislikes: 0
 * Total Accepted:    1M
 * Total Submissions: 1.9M
 * Testcase Example:  '[1,5,11,5]\n[1,2,3,5]'
 *
 * 给你一个 只包含正整数 的 非空 数组 nums 。请你判断是否可以将这个数组分割成两个子集，使得两个子集的元素和相等。
 * 
 * 
 * 
 * 示例 1：
 * 
 * 输入：nums = [1,5,11,5]
 * 输出：true
 * 解释：数组可以分割成 [1, 5, 5] 和 [11] 。
 * 
 * 示例 2：
 * 
 * 输入：nums = [1,2,3,5]
 * 输出：false
 * 解释：数组不能分割成两个元素和相等的子集。
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * 1 <= nums.length <= 200
 * 1 <= nums[i] <= 100
 * 
 * 
 */

// @lc code=start
#include<vector>
#include<iostream>
using namespace std;

class Solution {
public:
    bool canPartition(vector<int>& nums) {
        /*
            在sum为偶数的情况下，是否可以在这N个物品中拿出sum/2的东西
            放入到另一个东西里。
            状态： nums.size()个物品，sum/2的容量
            选择：放入或者不放
            定义：dp[i][j],可以从[1,i]个物品中选出足够放满j容量的物品
            状态转移：
                1：选择放nums[i]，如果dp[i][j]能够放满，则dp[i+1][j-nums[i]]能放满
                2: 选择不放nums[i], dp[i][j] = dp[i+1][j]
        */
       //计算和
       int N = nums.size();
       int sum =0;
       for(int i=0;i<N;i++){
            sum += nums[i];
       }
       if(sum %2 !=0) return false;
       sum = sum/2;
        vector<vector<bool>> dp(N+1, vector<bool>(sum+1));
        //base case 容量不为0,可选物品为0,则一定放不满
        for(int j=0;j<sum+1;j++){
            dp[0][j] = false; 
        }
        for(int i=0;i<N+1;i++){
            dp[i][0] = true;
        }
       for(int i=1;i<N+1;i++){
            for(int j=sum ;j>0;j--){
                if(j-nums[i-1]<0){
                    //一定是无法放的情况
                    continue;
                }else{
                    //二选一，只要有一种满足就可以
                    dp[i][j]= dp[i-1][j] || dp[i-1][j-nums[i-1]];
                }
            }
        }
        return dp[N][sum];
    }
};
// @lc code=end



/*
// @lcpr case=start
// [1,5,11,5]\n
// @lcpr case=end

// @lcpr case=start
// [1,2,3,5]\n
// @lcpr case=end

 */

