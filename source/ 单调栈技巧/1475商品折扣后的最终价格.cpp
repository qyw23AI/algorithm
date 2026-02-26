#include<vector>
using namespace std;

class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        vector<int> res(prices.size(),0);
        vector<int> v_stk;
        for(int i=prices.size()-1;i>=0;i--)
        {
            while(!v_stk.empty()&& prices[i]<v_stk.back())
            v_stk.pop_back();

            res[i]=v_stk.empty()==true?prices[i]:prices[i]-v_stk.back();

            v_stk.push_back(prices[i]);
        }
        return res;
    }  
};