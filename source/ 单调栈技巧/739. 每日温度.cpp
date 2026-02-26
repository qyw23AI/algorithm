#include<vector>
using namespace std;
/*
    不要对没有初始化的数组进行下表操作

    注意这里要：将被挡住的或者平行的后面的元素出栈
    平行的也就是相等大小的也要出栈
*/
class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> stack;
        vector<int> answer(temperatures.size(),0);
        for(int i=temperatures.size()-1;i>=0;i--)
        {
            while(!stack.empty()&&temperatures[stack.back()]<=temperatures[i])
            stack.pop_back();
            if(!stack.empty())
            answer[i]= stack.back()-i;
            else
            answer[i]=0;

            stack.push_back(i);
        }
        return answer;
    }
};