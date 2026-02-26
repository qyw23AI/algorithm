#include<vector>
#include<deque>
using namespace std;

/*
    子数组的和——前缀和计算
    最大和，带负数、环形
    由于是环形，————数组翻倍
    使用滑动窗口：
    扩张条件：窗口<n
    收缩条件：窗口>=n
    结果更新条件：扩张时一直进行判断更新
    如何求最大连续和：窗口右侧 - 最小前缀
*/

class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        //计算前缀和
        vector<int> presum(2 * nums.size()+1);
        presum[0]=0;
        for(int i=1;i<presum.size();i++)
        {
            presum[i]=presum[i-1]+nums[(i-1)%nums.size()];
        }
        int right=0,left =0;
        
        deque<int> window;
        int maxNum = INT_MIN;
        while(right<presum.size())
        {
            //维护单调队列
            while(!window.empty()&&window.back()>presum[right])
            window.pop_back();
            window.push_back(presum[right]);
            right++;
            // if(right<presum.size())
            // cout<<"right:"<<right<<""<<presum[right]<<"window:"<<window.front()<<endl;
            if(right<presum.size())
            maxNum=max(maxNum,presum[right] - window.front()) ;
            //进行判断更新
            if(right-left>=nums.size())
            {
                if(presum[left]==window.front())
                window.pop_front();
                left++;
            }
        }
        return maxNum;
    }
};