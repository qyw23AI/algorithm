#include<unordered_map>
#include<string>
using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> window;
        int left =0, right =0;
        int max=0;
        while(right<s.length())
        {
            char c= s[right];
            right++;
            window[c]++;
            while(window[c]>1)
            {
                char d = s[left];
                left++;
                window[d]--;
            }
            if(max<right-left)
            max = right-left;
        }    
        return max;    
    }
};

int main()
{
    Solution s;
    s.lengthOfLongestSubstring("pwwkew");

    return 0;
}