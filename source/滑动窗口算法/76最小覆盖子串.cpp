#include<string>
#include<unordered_map>

using namespace std;
/*
    使用什么数据结构来存放窗口中的元素： hash表
    窗口什么时候扩大：未完全覆盖时 valid != need.size()
    什么时候缩小： 未到最小覆盖时   valid==need.size()
    什么时候更新结果： 
*/

class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char, int> window, need;

        for(auto & c: t)
        {
            need[c]++;
        }
        int left=0, right =0;
        int valid=0;
        int start=0, min_len=s.length();
        bool flag = false;
        while(right <s.length())
        {
            char c = s[right];
            right++;
            if(need.count(c))
            {
                window[c]++;
                if(window[c]==need[c])
                    valid++;
            }
            printf("window:%d, %d\n", left, right);
            while (valid == need.size())
            {
                // cout<<"valid:"<<valid<<"need.size:"<<need.size()<<endl;
                if(valid == need.size())
                {
                    if(min_len>right-left)
                    {
                        start = left;
                        min_len = min(min_len, right-left);
                    }
                    flag=true;
                }
                char d = s[left];
                left++;
                // cout<<d<<need.count(d)<<endl;
                if(need.count(d))
                {
                    // window[d]--;
                    // if(window[d]<need[d])
                    // valid--;
                    if (window[d] == need[d])
                    valid--;
                    window[d]--;
                }
            }
        }
        
        string res = flag?  s.substr(start, min_len):"";
        return res;
    }
};

int main()
{
    Solution s;
    // s.minWindow("cabwefgewcwaefgcf","cae");
    s.minWindow("aaaaaaaaaaaabbbbbcdd","abbbbbcdd");

    return 0;
}
