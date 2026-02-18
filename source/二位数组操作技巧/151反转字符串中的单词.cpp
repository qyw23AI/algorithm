#include<string>
#include<algorithm>
using namespace std;
// class Solution {
// public:
//     string reverseWords(string s) {
//         //先使用双指针删除前导和后导以及中间的重复空格
//         //再整体反转一次
//         //再以空格为尾巴进行一次翻转 
//         int slow , fast;
//         slow=fast=0;
//         while(fast<s.length())
//         {
//             if(s[fast]!=' ')
//             {
//                 s[slow]=s[fast];
//                 slow++;
//                 if(s[fast+1]==' '|| fast+1==s.length())
//                 {
//                     s[slow]=' ';
//                     slow++;
//                 }
//                 // cout<<s<<endl;
//             }
//             fast++;
//         }
//         s = s.substr(0 ,slow-1);
//         // s.erase(s.begin() + slow -1, s.end());
//         reverse(s.begin(), s.end());
//         slow=fast=0;
//         while(fast<=s.length())
//         {
//             if(s[fast]==' '|| fast==s.length())
//             {
//                 reverse(s.begin()+slow, s.begin()+fast);
//                 slow = fast+1;
//             }
//             fast++;
//         }
//         return s;
//     }
   
// };


//超级优化版本
class Solution {
public:
    string reverseWords(string s) {
        int slow = 0, fast = 0;
        int n = s.length();

        // 1. 原地处理空格 (真正的 O(1))
        while (fast < n) {
            if (s[fast] != ' ') {
                if (slow != 0) s[slow++] = ' '; // 单词间加空格
                while (fast < n && s[fast] != ' ') {
                    s[slow++] = s[fast++];
                }
            }
            fast++;
        }
        s.resize(slow); // 原地调整大小，不产生副本

        // 2. 整体反转
        reverse(s.begin(), s.end());

        // 3. 局部反转每个单词
        int start = 0;
        for (int i = 0; i <= s.length(); ++i) {
            if (i == s.length() || s[i] == ' ') {
                reverse(s.begin() + start, s.begin() + i);
                start = i + 1;
            }
        }
        return s;
    }
};