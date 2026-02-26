#include<string>
#include<unordered_map>
using namespace std;

/*
    注意细节问题： 
        这个问题中缩小窗口时
        不能够使用
        if(need.count(d))
        {
            // window[d]--;
            // if(window[d]<need[d]) 或者 if(window[d]!=need[d]) 
            // valid--;
        }
        都会导致bug， 因为这里对其数量非常敏感，只能使用下面的判断和对窗口数据的操作顺序，
        先判断改了valid，才能修改window[d]      
        if(window[d]==need[d])
        valid--;
        window[d]--;
*/

class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char ,int> window, need;
        for(auto& c: s1)
        {
            need[c]++;
        }
        int left =0, right =0;
        int valid=0;
        while(right<s2.length())
        {
            char c = s2[right];
            right++;
            if(need.count(c))
            {
                window[c]++;
                if(window[c]==need[c])
                valid++;
            }
            while (right-left>=s1.length())
            {
                if(valid == need.size())
                return true;
                char d = s2[left];
                left++;
                if(need.count(d))
                {
                    // window[d]--;
                    // if(window[d]<need[d])
                    // valid--;
                    if(window[d]==need[d])
                    valid--;
                    window[d]--;
                }
            }
        }
        return false;
    }
};
int main()
{
    Solution s;
    s.checkInclusion("trinitrophenylmethylnitramine","dinitrophenylhydrazinetrinitrophenylmethylnitramine");
    return 0;
}

