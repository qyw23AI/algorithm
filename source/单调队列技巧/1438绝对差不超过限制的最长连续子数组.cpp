#include<vector>
#include<deque>
#include <climits>
using namespace std;

/*
    使用两个双端队列来维护两个单调队列
    一个递增，一个递减
    保证窗口中的差的绝对值小于limit，即最大减去最小的值要小于等于limit
    否则收缩窗口
*/


class Solution {
public:
    int longestSubarray(vector<int>& nums, int limit) {
        MonotonousQueue window;
        int left=0,right =0;
        int maxlen = INT_MIN;
        while(right<nums.size())
        {
            window.push(nums[right]);
            right++;
            while(window.getmax()-window.getmin()>limit)
            {
                window.pop();
                left++;
            }
            if(window.getmax()-window.getmin()<=limit)
            maxlen = max(maxlen, right-left);
        }
        return maxlen;
    }

    class MonotonousQueue{
        private:
        deque<int> data, minq, maxq;
        public:
        MonotonousQueue(){}
        bool empty()
        {
            return data.empty();
        }
        void push(int val)
        {
            data.push_back(val);

            while(!maxq.empty()&&val>maxq.back())
            maxq.pop_back();
            maxq.push_back(val);
            
            while(!minq.empty()&&val<minq.back())
            minq.pop_back();
            minq.push_back(val);
        }
        void pop()
        {
            int a = data.front();
            data.pop_front();

            if(a==maxq.front())
            maxq.pop_front();
            
            if(a==minq.front())
            minq.pop_front();

        }
        int getmax()
        {
            return maxq.front();
        }
        int getmin()
        {
            return minq.front();
        }

    };
};
