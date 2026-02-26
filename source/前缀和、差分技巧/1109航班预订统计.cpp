#include<vector>
using namespace std;

class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int> nums(n,0);
        Difference df(nums);
        for(int i=0;i<bookings.size();i++)
        {
            int left = bookings[i][0],right= bookings[i][1], val =bookings[i][2];
            df.increment(left,right,val);
        }
        return df.result();
    }
    
    class Difference{
        private:
        vector<int> diff;
        public:
        Difference(vector<int>& nums)
        {
            diff.resize(nums.size());
            diff[0]= nums[0];
            for(int i=1; i<nums.size();i++)
            {
                diff[i]=nums[i]-nums[i-1];
            }
        }

        void increment(int left ,int right,int val)
        {
            if(left>=0)
            diff[left] += val;
            if(right<diff.size()-1)
            diff[right+1] -= val;
        }

        vector<int> result()
        {
            vector<int> res(diff.size());
            res[0]=diff[0];
            for(int i=1;i<diff.size();i++)
            {
                res[i]=diff[i]+res[i-1];
            }
            return res;
        }
    };
};
