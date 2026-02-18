#include<vector>
using namespace std;

/*
    要实现O(1)空间复杂度，模仿链表的双指针拉链法，只能够反向进行放置

    O(m+n)的空间复杂度才能够正向排序
*/

/*
    使用三指针进行逆序拉链法合并
    再次强调，双指针不是死盯着双，该加指针时就加
    并且从前到后，还是从后到前，看实际情况
    快慢指针、左右指针也是
*/
class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int p=m+n-1;
        int p1 = m-1;
        int p2 = n-1;
        while(p>=0)
        {
            if(p2>=0&&p1>=0 &&nums2[p2]>nums1[p1])
            {
                nums1[p]=nums2[p2];
                p2--;
            }
            else if(p1>=0 &&p2>=0&&nums2[p2]<=nums1[p1])
            {
                nums1[p]=nums1[p1];
                p1--;
            }
            else if(p1<0&&p2>=0)
            {
                nums1[p]=nums2[p2];
                p2--;
            }
            p--;
        }
    }
};