#include<vector>
#include<string>
#include<stack>
using namespace std;

/*
    熟记两个字符串常用函数 
    atoi():Acll To integer先将string转为c_str,s.c_str()，然后再转为integer
    stoi():直接将字符串string转数字
*/

/*
    由于是靠近运算符的数字先进行运算,也就是后缀的运算顺序
    所以使用一个栈来存储数字，遇到运算符出栈
*/
class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> nums;
        for(int i=0;i<tokens.size();i++)
        {
            //判断是否是运算符还是数字
            if(isOperator(tokens[i]))
            {
                //是运算符则出栈进行计算,栈顶为被运算的数
                int right = nums.top(); nums.pop();
                int left = nums.top(); nums.pop();
                nums.push(Operate(tokens[i],left, right));
            }
            else 
            {
                int num = stringToNum(tokens[i]);
                nums.push(num);
            }
        }
        return nums.top();
    }
    bool isOperator(string s)
    {
        
        if(s=="+"||s=="-"||s=="*"||s=="/")
        return true;
        return false;
    }
    int Operate(string s, int left, int right)
    {
        if(s=="+")
            return left + right;
        else if(s=="-")
            return left - right;
        else if(s=="*")
            return left * right;
        else if(s=="/")
            return left / right;
        
        return left;
    }
    int stringToNum(string s)
    {

        int num = s[0]-'0';
        int flag = false;
        if(s[0]=='-')
        {
            flag = true;
            num = 0;
        }
        for(int i=1;i<s.length();i++)
        {
            num *= 10;
            num += s[i]-'0';
        }
        return flag == true?-num:num;
    }
};