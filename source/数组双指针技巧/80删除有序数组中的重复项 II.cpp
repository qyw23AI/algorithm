#include<vector>
using namespace std;


class Solution {
public:

    // 出错的原地修改
/*
    122
    111223
    01222345
    001111233
    双指针 快慢指针 
    遇到不同，赋值，然后slow++，count赋值为0
    遇到相同，看count，count<2,slow++，count>=2,slow不变
    fast一直走，直到结束

    // int removeDuplicates(vector<int>& nums) {
    //     int slow=0 , fast=0;
    //     int count=0;
    //     int last_num =0;
    //     while(fast<nums.size())
    //     {
    //         if(nums[fast]!=nums[slow])
    //         {
    //             nums[slow]=nums[fast];
    //             count=1;
    //             slow++;
    //         }
    //         else if(count<2)
    //         {
    //             slow++;
    //             count++;
    //         }
    //         fast++;
            
    //         if(count>=2&&nums[fast-1]!=nums[fast])
    //         {
    //             count=0;
    //         }
    //     }
    //     return slow;
    // }
*/
  

    /*
        正确的双指针 左右指针原地修改

        明确count的计数，通过fast来确定有几个重复的
        当发生变化时，count重新设置为0

    */
    
    int removeDuplicates(vector<int>& nums) {
        int slow=0 , fast=0;
        int count=0;
        while(fast<nums.size())
        {
            if(nums[fast]!=nums[slow])
            {
                slow++;
                nums[slow]=nums[fast];
            }
            else if(slow<fast && count<2)
            {
                slow++;
                nums[slow]=nums[fast];
            }
            fast++;
            count++;
            if(fast<nums.size()&&nums[fast]!=nums[fast-1])
            {
                count=0;
            }
        }
        return slow+1;
    }
};