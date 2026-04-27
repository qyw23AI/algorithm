/*
 * @lc app=leetcode.cn id=47 lang=cpp
 * @lcpr version=
 *
 * [47] 全排列 II
 *
 * https://leetcode.cn/problems/permutations-ii/description/
 *
 * algorithms
 * Medium (66.79%)
 * Likes:    1799
 * Dislikes: 0
 * Total Accepted:    728.4K
 * Total Submissions: 1.1M
 * Testcase Example:  '[1,1,2]\n[1,2,3]'
 *
 * 给定一个可包含重复数字的序列 nums ，按任意顺序 返回所有不重复的全排列。
 * 
 * 
 * 
 * 示例 1：
 * 
 * 输入：nums = [1,1,2]
 * 输出：
 * [[1,1,2],
 * ⁠[1,2,1],
 * ⁠[2,1,1]]
 * 
 * 
 * 示例 2：
 * 
 * 输入：nums = [1,2,3]
 * 输出：[[1,2,3],[1,3,2],[2,1,3],[2,3,1],[3,1,2],[3,2,1]]
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * 1 <= nums.length <= 8
 * -10 <= nums[i] <= 10
 * 
 * 
 */

// @lc code=start
#include<vector>
#include<algorithm>
using namespace std;
// 重复不复选排列—— 排序，绑定相同元素顺序进行排列，used记录
class Solution {
public:
    vector<vector<int>> res;
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<bool> used(nums.size(), false);
        vector<int> track;
        sort(nums.begin(), nums.end());
        backtrack(nums, track, used);
        return res;
    }
    void backtrack(vector<int>& nums, vector<int>& track, vector<bool>& used){
        if(track.size()==nums.size()){
            res.push_back(track);
            return ;
        }
        for(int i=0;i<nums.size();i++){
            if(used[i]){
                continue;
            }
            if(i>0&& nums[i-1]==nums[i]&& !used[i-1]){
                continue;
            }
            track.push_back(nums[i]);
            used[i]=true;
            backtrack(nums, track, used);
            used[i]=false;
            track.pop_back();
        }
    }
};
// @lc code=end



/*
// @lcpr case=start
// [1,1,2]\n
// @lcpr case=end

// @lcpr case=start
// [1,2,3]\n
// @lcpr case=end

 */

