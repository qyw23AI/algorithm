#include<vector>
using namespace std;

class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int windowReverse = k;
        int lenMax = 0;
        int left =0, right =0;

        while(right<nums.size())
        {
            int a = nums[right];
            right++;
            if(a==0)
            windowReverse--;
            while(windowReverse<0)
            {
                int b = nums[left];
                left++;
                if(b==0)
                windowReverse++;
            }
            if(windowReverse >= 0)
            {
                lenMax = max(lenMax, right -left);
            }
        }
        return lenMax;
    }
};