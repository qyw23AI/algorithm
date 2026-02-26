#include<vector>
#include<stack>
using namespace std;

class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        stack<int> stack;
        vector<int> res(nums.size(),-1);
        int n = nums.size();
        for(int i=2* nums.size()-1;i>=0;i--)
        {
            while(!stack.empty()&&nums[i%n]>=stack.top())
            stack.pop();
            if(!stack.empty())
            res[i%n]=stack.top();

            stack.push(nums[i%n]);
        }
        return res;
    }
};