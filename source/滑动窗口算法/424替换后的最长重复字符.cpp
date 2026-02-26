#include<string>
#include<unordered_map>
#include<vector>
using namespace std;

/*
    鲜明的触及了算法的本质，高效的无遗漏的穷举出最优解
*/
class Solution{
public:
    int characterReplacement(string s, int k) {
        int left = 0, right = 0;
        // 统计窗口中每个字符的出现次数
        vector<int> windowCharCount(26, 0);
        // 记录窗口中字符的最多重复次数
        // 记录这个值的意义在于，最划算的替换方法肯定是把其他字符替换成出现次数最多的那个字符
        int windowMaxCount = 0;
        // 记录结果长度
        int res = 0;

        // 开始滑动窗口模板
        while (right < s.length()) {
            // 扩大窗口
            int c = s[right] - 'A';
            windowCharCount[c]++;
            windowMaxCount = max(windowMaxCount, windowCharCount[c]);
            right++;

            // 这个 while 换成 if 也可以
            while (right - left - windowMaxCount > k) {
                // 杂牌字符数量 right - left - windowMaxCount 多于 k
                // 此时，k 次替换已经无法把窗口内的字符都替换成相同字符了
                // 必须缩小窗口
                windowCharCount[s[left] - 'A']--;
                left++;
            }
            // 经过收缩后，此时一定是一个合法的窗口
            res = max(res, right - left);
        }
        return res;
    }
};

//这个解法，差在没有高效的排除掉对不可能是最优解的情况的遍历，导致时间耗费更多
/*
//     窗口长度、字符最大数、替换数
// 
// class Solution {
// public:
//     int characterReplacement(string s, int k) {
//         unordered_map<char ,int> window;
//         int maxReplace = k;
//         int left=0, right=0;
//         char maxChar;
//         int maxLen=0;
//         while(right<s.length())
//         {
//             char c = s[right];
//             right++;
//             window[c]++;
//             if(window.count(maxChar))
//             {
//                 if(window[c]>window[maxChar])
//                 {
//                     maxChar = c;
//                     maxReplace = k -(right - left -window[maxChar]);
//                 }
//                 if(c!=maxChar)
//                 maxReplace--;  
//             }
//             else
//             maxChar=c;
//             while(maxReplace<0)
//             {
//                 char d = s[left];
//                 left++;
//                 window[d]--;
//                 if(window.count(maxChar))
//                 {
//                     if(d==maxChar)
//                     {
//                     maxChar = findMaxChar(window);
//                     maxReplace = k -(right - left -window[maxChar]);
//                     }
//                     else if(d!=maxChar)
//                     maxReplace++;
//                 }
//             }
//             if(maxReplace>=0)
//             {
//                 maxLen = max(maxLen, right - left);
//             }
//         }    
//         return maxLen;        
//     }

//     char findMaxChar(unordered_map<char,int> & window)
//     {
//         int maxlen=0;
//         char maxchar;
//         for(auto& pair:window)
//         {
//             if(pair.second>maxlen)
//             {
//                 maxlen= pair.second;
//                 maxchar = pair.first;
//             }
//         }
//         return maxchar;
//     }
// };

// int main()
// {
//     Solution s;
//     s.characterReplacement("CABBBACCFNJJGLSJNL", 5);
//     return 0;
// }
*/