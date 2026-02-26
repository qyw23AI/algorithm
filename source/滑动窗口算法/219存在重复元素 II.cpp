#include<vector>
#include<unordered_map>
using namespace std;

class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int,int> window;
        int left=0, right =0;
        while(right<nums.size())
        {
            int a = nums[right];
            window[a]++;
            right++;
            while(right-left-1>k)
            {
                int b=nums[left];
                left++;
                window[b]--;
            }
            if(right-left-1<=k)
            {
                if(window[a]>1)
                return true;
            }
        }
        return false;
    }
};