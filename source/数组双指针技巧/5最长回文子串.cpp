#include<string>
using namespace std;

class Solution {
public:
    string longestPalindrome(string s) {
        string res;
        for(int i=0;i<s.length();i++)
        {
            string s1 = palindrome(s, i, i);
            string s2 = palindrome(s, i, i+1);
            res = res.length()>s1.length()? res: s1;
            res = res.length()>s2.length()? res: s2;
        }   
        return res;
    }
    string palindrome(string& s, int l, int r)
    {
        while(l>=0 && r<s.length())
        {
            if(s[l]!=s[r])
            {
                break;
            }
            l--, r++;
        }
        return s.substr(l+1, r-l-1);
    }
};