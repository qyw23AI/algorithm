#include<vector>
using namespace std;

/*
    这里是逆向思维，不是寻找左右和为x的方案
    而是通过寻找最长的子数组，和为 sum-x的
    最长子数组
    然后判断后返回size()-(len)即为最小操作数

    由于是寻找最长的数组，所以是在扩张的时候进行结果的判定更新
*/
class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        int left=0, right =0;
        int sum =0;
        for(auto &n:nums)
            sum+=n;
        int target = sum-x;
        int windowSum = 0;
        int lenMax = -1;
        while(right<nums.size())
        {
            windowSum+=nums[right];
            right++;
            while(windowSum>target && left<right)
            {
                windowSum-=nums[left];
                left++;
            }
            if(windowSum==target)
            lenMax = max(lenMax, right - left);
        }
        return lenMax==-1 ? -1 : nums.size()-lenMax;
    }
};

