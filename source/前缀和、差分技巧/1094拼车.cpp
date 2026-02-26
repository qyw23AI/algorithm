#include<vector>
using namespace std;

class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        vector<int> nums(1000,0);
        // for(int i=0;i<trips.size();i++)
        // {

        // }
        Difference df(nums);
        for(auto& update: trips)
        {
            int val = update[0];
            int left = update[1;
            int right = update[2];
            
            df.increment(left, right, val);
        }
        vector<int> res = df.result();
        for(auto& a:res)
        {
            if(a>capacity)
            return false;
        }
        return true;
    }
    class Difference{
        private:
        vector<int> diff;
        public:
        Difference(vector<int>& nums)
        {
            diff = vector<int>(nums.size(),0);
            diff[0]=nums[0];
            for(int i=1;i<nums.size();i++)
            {
                diff[i]=nums[i]-nums[i-1];
            }
        }

        void increment(int left, int right ,int val)
        {
            if(left>=0)
            diff[left]+=val;
            if(right<diff.size()-1)
            diff[right+1] -= val;
        }
        
        vector<int> result()
        {
            vector<int> res(diff.size(), 0);
            res[0]=diff[0];
            for(int i=1 ; i< diff.size();i++)
            {
                res[i]=res[i-1] + diff[i];
            }
            return res;
        }
    };
};