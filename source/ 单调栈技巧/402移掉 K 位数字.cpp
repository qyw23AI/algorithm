#include<string>
using namespace std;
/*
基本思路

如果想让结果尽可能小，那么清除数字分两步：

1、先删除 num 中的若干数字，使得 num 从左到右每一位都单调递增。
比如 14329 转化成 129，这需要使用到单调栈技巧。

2、num 中的每一位变成单调递增的之后，
如果 k 还大于 0（还可以继续删除）的话，则删除尾部的数字，比如 129 删除成 12。
*/

class Solution {
public:
    string removeKdigits(string num, int k) {

        string str_stk;
        for(int i=0;i<num.size();i++)
        {
            while(!str_stk.empty()&&num[i]<str_stk.back()&&k>0)
            {
                str_stk.pop_back();
                k--;
            }
            if(num[i]=='0')
            {
                if(!str_stk.empty())
                str_stk.push_back(num[i]);
            }
            else
            str_stk.push_back(num[i]);
        }
        while(k>0&&!str_stk.empty())
        {
            str_stk.pop_back();
            k--;
        }
        return str_stk.empty()?"0":str_stk;
    }
};