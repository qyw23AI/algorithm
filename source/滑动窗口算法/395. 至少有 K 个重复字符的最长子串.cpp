#include<string>
#include<unordered_map>
using namespace std;

class Solution {
public:
    int longestSubstring(string s, int k) {
        int lenMax =0;
        int count =26;
        for(int i=1;i<=count;i++)
        {
            lenMax=max(lenMax, countLongestSubstring(s,k,i));
        }
        return lenMax;
    }
    int countLongestSubstring(string& s, int k, int count)
    {  //查找指定字符种类数量的最长字串长度
        unordered_map<char, int>window;
        int left=0, right=0;
        int valid=0;
        int lenMax=0;
        while(right<s.length())
        {
            char c=s[right];
            right++;
            window[c]++;
            if(window[c]==k)
            valid++;
            while(window.size()>count)
            {
                char d= s[left];
                left++;
                if(window[d]==k)
                valid--;
                window[d]--;
            }
            if(valid==count)
            {
                lenMax=max(lenMax, right - left);
            }
        }
        return lenMax;
    }
};