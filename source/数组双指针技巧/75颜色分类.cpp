#include<vector>
using namespace std;
/*
 双指针，原地修改，但是两次遍历，有几个类，就是N-1次遍历
    每次将一个元素移动到目标位置后面去
    slow前面维护剩下的元素

// class Solution {
// public:
//     void sortColors(vector<int>& nums) {
        
//         int end1 = removeElement(nums, 2, nums.size());
//         removeElement(nums, 1, end1);
//     }
//     int removeElement(vector<int>& nums, int val, int end)
//     {
//         int slow =0, fast =0;
//         while (fast<end)
//         {
//             if(nums[fast]!=val)
//             {
//                 swap(nums[slow], nums[fast]);
//                 slow++;
//             }
//             fast++;
//         }
//         return slow--;
//     }
// };
 */


/*
    三指针，使用一次遍历完成三分类，这里可以说明清楚
    我们需要进行灵活的变通，不要死板的双指针就只有两个指针

    使用左右指针维护两个区，再加一个指针来遍历所有的元素
*/
class Solution {
public:
    void sortColors(vector<int>& nums) {
        int left=0, right=nums.size()-1;
        int p=0;
        while(p<=right)
        {
            if(nums[p]==0)
            {
                swap(nums[left], nums[p]);
                left++;
            }
            else if(nums[p]==1)
            {
                p++;
            }
            else if(nums[p]==2)
            {
                swap(nums[right], nums[p]);
                right--;
            }
            if(p<left)
            p=left;
        }
    }
};
