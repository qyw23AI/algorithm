#include<vector>
#include<deque>
using namespace std;

/*
    子数组——类似于滑动窗口
    和至少为K——前缀和
    如何进行收缩判断————单调队列

    参考示例：
k 10
arr        6 5 -4 -3 -2  1 2 4 7 8  9
presum     0 6 11  7  4  2 3 5 9 16 24
    使用单调队列维护窗口内最小的前缀和。
    用最右边的前缀和减去最小前缀和，得到当前窗口连续数组最大和
    判断是否可以收缩，得到当前最短子数组长度
    
    收缩到最大位置，然后逐步缩小窗口
*/


class Solution {
public:
    int shortestSubarray(vector<int>& nums, int k) {
        //先计算前缀和
        vector<int> presum(nums.size()+1);
        presum[0]=0;
        for(int i=1;i<presum.size();i++)
        {
            presum[i]=presum[i-1] + nums[i-1];
        }
        //单调队列维护当前子数组中的最小前缀和索引
        deque<int> dq;
        int minlen=__INT_MAX__;
        for(int i=0;i<presum.size();i++)
        {
            //维护最短子数组长度
            while(!dq.empty()&&presum[i]-presum[dq.front()]>=k)
            {
                minlen = min(minlen, i-dq.front());
                dq.pop_front();
            }
            //维护单调队列
            while(!dq.empty()&&presum[i]<presum[dq.back()])
            {
                dq.pop_back();
            }
            dq.push_back(i);
        }
        return minlen==__INT_MAX__?-1:minlen;
    }
};