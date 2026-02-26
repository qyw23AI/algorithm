#include<vector>
using namespace std;

class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int left=0, right =0;
        int SubNum =0;
        int windowProduct=1;

        while(right<nums.size())
        {
            int a=nums[right];
            right++;

            windowProduct *= a;
            while(windowProduct >= k&& left<right)
            {
                int b = nums[left];
                left++;
                windowProduct /= b;
            }
            if(windowProduct<k)
            {
                SubNum += right-left;
            }
        }
        return SubNum;
    }
};