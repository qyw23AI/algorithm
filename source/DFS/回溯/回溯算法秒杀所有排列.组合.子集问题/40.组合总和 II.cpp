/*
 * @lc app=leetcode.cn id=40 lang=cpp
 * @lcpr version=
 *
 * [40] 组合总和 II
 *
 * https://leetcode.cn/problems/combination-sum-ii/description/
 *
 * algorithms
 * Medium (60.07%)
 * Likes:    1745
 * Dislikes: 0
 * Total Accepted:    695.2K
 * Total Submissions: 1.2M
 * Testcase Example:  '[10,1,2,7,6,1,5]\n8\n[2,5,2,1,2]\n5'
 *
 * 给定一个候选人编号的集合 candidates 和一个目标数 target ，找出 candidates 中所有可以使数字和为 target 的组合。
 * 
 * candidates 中的每个数字在每个组合中只能使用 一次 。
 * 
 * 注意：解集不能包含重复的组合。 
 * 
 * 
 * 
 * 示例 1:
 * 
 * 输入: candidates = [10,1,2,7,6,1,5], target = 8,
 * 输出:
 * [
 * [1,1,6],
 * [1,2,5],
 * [1,7],
 * [2,6]
 * ]
 * 
 * 示例 2:
 * 
 * 输入: candidates = [2,5,2,1,2], target = 5,
 * 输出:
 * [
 * [1,2,2],
 * [5]
 * ]
 * 
 * 
 * 
 * 提示:
 * 
 * 
 * 1 <= candidates.length <= 100
 * 1 <= candidates[i] <= 50
 * 1 <= target <= 30
 * 
 * 
 */

// @lc code=start
#include<vector>
#include<algorithm>
using namespace std;
class Solution {
public:
    vector<vector<int>> res;
    int sum=0;
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<int> track;
        sort(candidates.begin(),candidates.end());
        backtrack(candidates,track, target, 0);
        return res;
    }
    void backtrack(vector<int>& candidates, vector<int>& track, int target, int start){
        if(sum==target)
        {
            res.push_back(track);
            return;
        }
        if(sum>target){
            return;
        }
        for(int i=start;i<candidates.size();i++){
            if(i>start&& candidates[i-1]==candidates[i]){
                continue;
            }
            track.push_back(candidates[i]);
            sum += candidates[i];
            backtrack(candidates, track, target, i+1);
            track.pop_back();
            sum -= candidates[i];
        }
    }
};
// @lc code=end



/*
// @lcpr case=start
// [10,1,2,7,6,1,5]\n8\n
// @lcpr case=end

// @lcpr case=start
// [2,5,2,1,2]\n5\n
// @lcpr case=end

 */

