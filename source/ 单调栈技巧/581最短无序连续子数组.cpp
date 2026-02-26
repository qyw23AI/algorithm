#include<vector>
#include<stack> 
using namespace std;

/*
    最简单是贪心思想的双指针，并不是表面意义上的双指针
    思路：
        right向右遍历，递增时遇到的最后个下凹点，更新当前最大值
        left向左遍历，递减时遇到的最后一个上凸点，更新当前最小值
*/

// 下面的是错误的双指针， 未完全穷举，并且有很大的遗漏

// class Solution {
// public:
//     int findUnsortedSubarray(vector<int>& nums) {
//         // int min_left=__INT_MAX__, max_right = -1;
//         // int left=0, right=nums.size()-1;
//         // while(left<=right) 
//         // {
//         //     if(nums[left]>nums[left+1])
//         //     min_left = min(min_left, left);
//         //     if(nums[right]<nums[right-1])
//         //     max_right = max(max_right, right);
//         // }       
//         // return min_left==__INT_MAX__? 0: max_right - min_left;
//     }
// };

/*
    正确的双指针解法如下
*/

class Solution {
public:
    int findUnsortedSubarray(vector<int>& nums) {
        int left =-1, cur_max= -__INT_MAX__;
        int right =-1, cur_min = __INT_MAX__;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]<cur_max)
            right = i;
            else
            cur_max = nums[i];

            if(nums[nums.size()-1-i]>cur_min)
            left = nums.size() - i -1;
            else
            cur_min = nums[nums.size()-1 -i];
        }
        return left==-1? 0: right -left +1;
    }
};

/*
    单调栈解法
*/

class Solution {

public:
    int findUnsortedSubarray(vector<int>& nums) {
        int n = nums.size();
        int left = INT_MAX, right = INT_MIN;
        // 递增栈，存储元素索引
        stack<int> incrStk;
        for (int i = 0; i < n; i++) {
            while (!incrStk.empty() && nums[incrStk.top()] > nums[i]) {
                // 弹出的元素都是乱序元素，其中最小的索引就是乱序子数组的左边界
                left = min(left, incrStk.top());
                incrStk.pop();
            }
            incrStk.push(i);
        }
        // 递减栈，存储元素索引
        stack<int> decrStk;
        for (int i = n - 1; i >= 0; i--) {
            while (!decrStk.empty() && nums[decrStk.top()] < nums[i]) {
                // 弹出的元素都是乱序元素，其中最大的索引就是乱序子数组的右边界
                right = max(right, decrStk.top());
                decrStk.pop();
            }
            decrStk.push(i);
        }
        if (left == INT_MAX && right == INT_MIN) {
            // 说明单调栈没有弹出任何元素，即 nums 本来就是有序的
            return 0;
        }
        return right - left + 1;
    }
};