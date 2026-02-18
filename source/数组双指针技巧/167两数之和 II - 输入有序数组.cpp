#include<vector>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int left =0, right = numbers.size()-1 ;
        while(left<right)
        {
            int sum = numbers[left]+ numbers[right];
            if(sum==target)break;
            if(sum>target) right--;
            if(sum<target) left ++;
        }      
        return vector<int>{left+1,right+1};
    }
};