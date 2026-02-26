#include<vector>
#include<string>
#include<unordered_map>
using namespace std;

class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        unordered_map<char, int> window, need;
        for(auto &c: p)
        {
            need[c]++;
        }
        int left=0, right=0;
        int valid=0;
        vector<int> res;
        while(right<s.length())
        {
            char c=s[right];
            right++;
            if(need.count(c))
            {
                window[c]++;
                if(window[c]==need[c])
                {
                    valid++;
                }
            }
            while(right-left>=p.length())
            {
               if(valid==need.size())
                {
                    res.push_back(left);                    
                }
                char d=s[left];
                left++;
                if(need.count(d))
                {
                    if(need[d]==window[d])
                        valid--;
                    window[d]--;
                }
            }
        }
        
        return res;
    }
};