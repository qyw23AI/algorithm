#include<vector>
using namespace std;

class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int left=0, right=0;
        int lenMin=1e5;
        int sum=0;
        while (right<nums.size())
        {
            sum += nums[right];
            right++;

            while(sum>=target)
            {
                if(sum>=target)
                lenMin=min(lenMin, right-left);
                sum -= nums[left];
                left++;
            }
        }
         return lenMin;     
    }
};