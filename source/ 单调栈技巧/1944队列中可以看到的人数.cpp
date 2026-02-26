#include<vector>
using namespace std;

class Solution {
public:
    vector<int> canSeePersonsCount(vector<int>& heights) {
        vector<int> res(heights.size(),0);
        vector<int> v_stk;
        for(int i=heights.size()-1;i>=0;i--)
        {
            int count=0;
            while(!v_stk.empty()&&heights[i]>v_stk.back())
            {
                count++;
                v_stk.pop_back();
            }
            
            res[i]= v_stk.empty()==true? count: count+1;
            v_stk.push_back(heights[i]);
        }
        return res;
    }
};