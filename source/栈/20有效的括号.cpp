#include<vector>
#include<string>
using namespace std;

class Solution {
public:
    bool isValid(string s) {
        vector<char> left ;
        for(int i=0;i < s.length();i++)
        {
            if(s[i]=='('||s[i]=='{'||s[i]=='[')
            left.push_back(s[i]);
            else if(left.empty())
            {
                return false;
            }
            else 
            {
                char top = left.back();
                left.pop_back();
                if(leftChar(s[i])!=top)
                return false;
            }
        }
        return left.empty()==true?true:false;
    }
    char leftChar(char c)
    {
        if(c==')')return '(';
        if(c=='}')return '{';
        if(c==']')return '[';
        return ' ';
    }
};