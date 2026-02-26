#include<vector>
using namespace std;

/*
    二分搜索算法，根据实际情况来改进初始的定义域，可以极大的减少不必要的穷举
    选择好的left和right
*/
// 进行了优化的二分搜索法，合并了不必要的if判断
class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int left=1, right = 50000* 500;
        int target = days;
        for (int w : weights) {
            left = std::max(left, w);
            right += w;
        }
        while(left<=right)
        {
            int mid = (right - left)/2 + left;
            if(theDays(weights, mid)<=target)
            {
                right = mid -1;
            }
            else
            {
                left = mid +1;
            }
        }
        return left;
    }
    int theDays(vector<int>&weights, int k)
    {
        int weighted = k;
        int days =1;
        //如果承载量小于最大的货物，直接返回最大天数
        for(int i=0;i<weights.size();i++)
        {
            if(weighted<weights[i])
            {
                weighted = k;
                days++;
            }
            if(weighted>=weights[i])
            {
                weighted-=weights[i];
            }
        }
        return days;
    }
};


// class Solution {
// public:
//     int shipWithinDays(vector<int>& weights, int days) {
//         int left=1, right = 50000* 500;
//         int target = days;
//         while(left<=right)
//         {
//             int mid = (right - left)/2 + left;
//             if(theDays(weights, mid)==target)
//             {
//                 right = mid-1;
//             }
//             else if(theDays(weights, mid)<target)
//             {
//                 right = mid -1;
//             }
//             else if(theDays(weights, mid)>target)
//             {
//                 left = mid +1;
//             }
//         }
//         return left;
//     }
//     int theDays(vector<int>&weights, int k)
//     {
//         int weighted = k;
//         int days =1;
//         //如果承载量小于最大的货物，直接返回最大天数
//         for(int i=0;i<weights.size();i++)
//         {
//             if(weights[i]>k)
//             {
//                 return 25000000;
//             }
//             if(weighted<weights[i])
//             {
//                 weighted = k;
//                 days++;
//             }
//             if(weighted>=weights[i])
//             {
//                 weighted-=weights[i];
//             }
//         }
//         return days;
//     }
// };