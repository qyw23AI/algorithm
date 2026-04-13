/*
 * @lc app=leetcode.cn id=46 lang=cpp
 * @lcpr version=
 *
 * [46] 全排列
 *
 * https://leetcode.cn/problems/permutations/description/
 *
 * algorithms
 * Medium (80.33%)
 * Likes:    3308
 * Dislikes: 0
 * Total Accepted:    1.7M
 * Total Submissions: 2.1M
 * Testcase Example:  '[1,2,3]\n[0,1]\n[1]'
 *
 * 给定一个不含重复数字的数组 nums ，返回其 所有可能的全排列 。你可以 按任意顺序 返回答案。
 * 
 * 
 * 
 * 示例 1：
 * 
 * 输入：nums = [1,2,3]
 * 输出：[[1,2,3],[1,3,2],[2,1,3],[2,3,1],[3,1,2],[3,2,1]]
 * 
 * 
 * 示例 2：
 * 
 * 输入：nums = [0,1]
 * 输出：[[0,1],[1,0]]
 * 
 * 
 * 示例 3：
 * 
 * 输入：nums = [1]
 * 输出：[[1]]
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * 1 <= nums.length <= 6
 * -10 <= nums[i] <= 10
 * nums 中的所有整数 互不相同
 * 
 * 
 */

// @lc code=start
// 回溯算法，这里需要使用模板
//遍历一颗决策树：
/*
    主要包括：路径、选择列表、结束条件三个要素
    前序位置进行选择，后序位置进行撤销选择、叶子节点进行判断结束并进行保存
    使用一个used进行避免重复使用，也就是进行剪枝操作,通过剪枝对选择列表进行删减
*/
#include<vector>
using namespace std;

class Solution {
private:
    vector<vector<int>> res;
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<int> track;
        vector<bool> used(nums.size(),false);
        backtrack(nums, track, used);
        return res;
    }
    void backtrack(vector<int> & nums, vector<int>& track, vector<bool>used){
        //结束条件判断--到达叶子节点
        if(track.size()==nums.size()){
            res.push_back(track);
            return ;
        }
        //遍历决策树
        for(int i=0;i<nums.size();i++){
            //前序位置进行选择
            if(used[i]){
                continue;
            }
            track.push_back(nums[i]);
            used[i]=true;
            backtrack(nums, track, used);
            //后序位置撤销选择
            track.pop_back();
            used[i]=false;
        }
        return ;
    }
};
// @lc code=end



/*
// @lcpr case=start
// [1,2,3]\n
// @lcpr case=end

// @lcpr case=start
// [0,1]\n
// @lcpr case=end

// @lcpr case=start
// [1]\n
// @lcpr case=end

 */

