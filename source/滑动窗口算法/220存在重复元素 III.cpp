/*
    使用排序的集合set，来实现判断
*/

#include<vector>
#include<set>
using namespace std;

// class Solution {
// public:
//   bool containsNearbyAlmostDuplicate(vector<int>& nums, int indexDiff, int valueDiff) {
//         unordered_map<int, int>window;
//         int left =0, right=0;
//         while(right<nums.size())
//         {
//             int a= nums[right];
//             right++;
//             window[a]++;
   
//             while(right-left-1>indexDiff)
//             {
//                 int b= nums[left];
//                 left++;
//                 window[b]--;
//             }
//             if(right-left-1<=indexDiff&&right-left>1)
//             {
//                 for(int i=-valueDiff;i<=valueDiff;i++)
//                 {
//                     if(window.count(a+i))
//                     {
//                         // cout<<left<<" "<<right<<endl;
//                         // cout<<"i"<<i<<endl;
//                         // cout<<"a+i"<<a+i<<endl;
//                         if(i==0&&window[a+i]>=2)
//                         return true;
//                         else if(i!=0&&window[a+i]>=1)
//                         return true;
//                     }
//                 }
//             }
//         }
//         return false;
//     }
// };

class Solution{
    public:
    bool containsNearbyAlmostDuplicate(vector<int>& nums, int indexDiff, int valueDiff) {
        set<int> window;
        int left=0, right=0;
        while (right<nums.size())
        {
            int a=nums[right];
            if(right-left<=indexDiff)
            {
                auto ceiling = window.lower_bound(a);
                if(ceiling!= window.end() && *ceiling - a <= valueDiff)
                return true;
                auto floor = ceiling;
                if(floor != window.begin())
                {
                    floor--;
                    if(a - *floor <= valueDiff)
                    return true;
                }
            }
            right++;
            window.insert(a);

            if(right-left>indexDiff)
            {
                window.erase(nums[left]);
                left++;
            }
        }
        return false;
    }
};


// #include<unordered_map>
// #include<vector>
// using namespace std;

// class Solution {
// public:
//     bool containsNearbyAlmostDuplicate(vector<int>& nums, int indexDiff, int valueDiff) {
//         unordered_map<int, int>window;
//         int left =0, right=0;
//         while(right<nums.size())
//         {
//             int a= nums[right];
//             right++;
//             window[a]++;
//             if(right-left-1<=indexDiff)
//             {
//                 if(window.count(a+valueDiff))
//                 {
//                     if(window[a+valueDiff]>=1)
//                     return true;
//                 }
//                 else if(window.count(a-valueDiff))
//                 {
//                     if(window[a-valueDiff])
//                     return true;
//                 }
//             }
//             while(right-left-1>indexDiff)
//             {
//                 int b= nums[left];
//                 left++;
//                 window[b]--;
//             }
//         }
//         return false;
//     }
// };

