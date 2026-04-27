/*
 * @lc app=leetcode.cn id=90 lang=cpp
 * @lcpr version=
 *
 * [90] 子集 II
 *
 * https://leetcode.cn/problems/subsets-ii/description/
 *
 * algorithms
 * Medium (63.98%)
 * Likes:    1353
 * Dislikes: 0
 * Total Accepted:    501.2K
 * Total Submissions: 783.3K
 * Testcase Example:  '[1,2,2]\n[0]'
 *
 * 给你一个整数数组 nums ，其中可能包含重复元素，请你返回该数组所有可能的 子集（幂集）。
 * 
 * 解集 不能 包含重复的子集。返回的解集中，子集可以按 任意顺序 排列。
 * 
 * 
 * 
 * 
 * 
 * 示例 1：
 * 
 * 输入：nums = [1,2,2]
 * 输出：[[],[1],[1,2],[1,2,2],[2],[2,2]]
 * 
 * 
 * 示例 2：
 * 
 * 输入：nums = [0]
 * 输出：[[],[0]]
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * 1 <= nums.length <= 10
 * -10 <= nums[i] <= 10
 * 
 * 
 * 
 * 
 */

// @lc code=start
#include<vector>
#include<iostream>
#include<algorithm>
using namespace std;
class Solution {
public:
    vector<vector<int>> res;
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<int> track;
        sort(nums.begin(), nums.end());
        backtrack(nums, track, 0);
        return res;
    }
    void backtrack(vector<int>& nums, vector<int> track, int start){
        res.push_back(track);
        for(int i=start;i<nums.size();i++){
            if(i>start && nums[i-1]==nums[i]){
                continue;
            }
            track.push_back(nums[i]);
            backtrack(nums, track, i+1);
            track.pop_back();
        }
    }
};
// @lc code=end



/*
// @lcpr case=start
// [1,2,2]\n
// @lcpr case=end

// @lcpr case=start
// [0]\n
// @lcpr case=end

 */

