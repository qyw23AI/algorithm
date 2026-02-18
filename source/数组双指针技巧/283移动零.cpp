#include<vector>
using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {

            //移除数组的0元素,将非0元素放到前面,返回非0元素个数
        int k = removeElement(nums, 0);
            //将后面非0数量赋值为0
        for(;k<nums.size();k++)
        {
            nums[k]=0;
        }
    }
    int removeElement(vector<int>& nums, int val)
    {
        int slow=0,fast=0;
        while(fast<nums.size())
        {
            if(nums[fast]!=val)
            {
                nums[slow]=nums[fast];
                slow++;
            }
            fast++;
        }
        return slow;
    }
};