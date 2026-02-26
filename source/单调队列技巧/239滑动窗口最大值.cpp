#include<deque>
#include<vector>
using namespace std;

class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        MonotonousQueue mq;
        vector<int> maxNum;
        for(int i=0;i<nums.size();i++)
        {
            if(i<k-1)
            mq.push(nums[i]);
            if(i>=k-1)
            {
                mq.push(nums[i]);
                maxNum.push_back(mq.getMax());
                mq.pop();
            }
        }
        return maxNum;
    }
    
    class MonotonousQueue{
        private:
            deque<int> data;
            deque<int> max;
        public:
            bool empty()
            {
                return data.empty();
            }
            void pop()
            {
                if(data.empty())
                std::__throw_runtime_error("queue is empty");
                else
                {
                    int front = data.front();
                    data.pop_front();
                    if(front==max.front())
                    max.pop_front();
                }
            }
            void push(int val)
            {
                data.push_back(val);
                while(!max.empty()&&val>max.back())
                max.pop_back();

                max.push_back(val);
            }
            int getMax()
            {
                return max.front();                
            }
    };
};