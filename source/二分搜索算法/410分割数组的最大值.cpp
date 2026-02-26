#include<vector>
using namespace std;

class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int left=0, right = 0;
        int target = k;
        for (int w : nums) {
            left = std::max(left, w);
            right += w;
        }
        while(left<=right)
        {
            int mid = (right - left)/2 + left;
            if(Kcount(nums, mid)<=target)
            {
                right = mid -1;
            }
            else
            {
                left = mid +1;
            }
        }
        return left;
    }
    int Kcount(vector<int>& nums, int sum)
    {
         int maxnum = sum;
        int k=1;
        //如果承载量小于最大的货物，直接返回最大天数
        for(int i=0;i<nums.size();i++)
        {
            if(maxnum<nums[i])
            {
                maxnum = sum;
                k++;
            }
            if(maxnum>=nums[i])
            {
                maxnum-=nums[i];
            }
        }
        return k;
    }
};