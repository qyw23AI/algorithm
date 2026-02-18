#include<vector>
#include<math.h>
using namespace std;

class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        //双指针，左右指针，指向绝对值最大的数，从后向前进行构建
        int left =0, right = nums.size()-1;
        int p=nums.size()-1;
        int n=nums.size();
        vector<int> res(n,0);
        while(p>=0)
        {
            if(right>=left && abs(nums[right])>abs(nums[left]))
            {
                res[p]=nums[right]*nums[right];
                right--;
            }
            else
            {
                res[p]=nums[left]*nums[left];
                left++;
            }
            p--;
        }
        return res;
    }
};