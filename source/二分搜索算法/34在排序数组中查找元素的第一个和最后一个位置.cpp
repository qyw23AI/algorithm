#include<vector>
using namespace std;

class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int> res;
        res.push_back(left_bound(nums, target));
        res.push_back(right_bound(nums,target));
        return res;
    }
    int left_bound(vector<int>& nums, int target)
    {
        if(nums[0]>target||nums.back()<target)
        return -1;
        int left=0, right= nums.size()-1;
        while(left<=right)
        {
            int mid = (right - left)/2 +left;
            if(nums[mid]==target)
            right = mid -1;
            else if(nums[mid]<target)
            left = mid+1;
            else if(nums[mid]>target)
            right = mid -1;

            return target==nums[left]?left:-1; 
        }
    }
    int right_bound(vector<int>& nums, int target)
    {
        if(nums[0]>target||nums.back()<target)
        return -1;
        int left=0, right= nums.size()-1;
        while(left<=right)
        {
            int mid = (right - left)/2 +left;
            if(nums[mid]==target)
            left = mid +1;
            else if(nums[mid]<target)
            left = mid+1;
            else if(nums[mid]>target)
            right = mid -1;

            return target==nums[right]?right:-1; 
        }
    }
};