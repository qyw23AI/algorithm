#include<string>
#include<vector>
using namespace std;
/*
    看作一个二维数组，判断没一行开头，有几个元素相同，
    返回相同元素组成的字符串

*/
class Solution {
    public:
    string longestCommonPrefix(vector<string>& strs) {
        for(int i=0;i<strs[0].size();i++)
        {
            for(int j=0;j<strs.size();j++)
            {
                if(strs[0][i]!=strs[j][i])
                return strs[0].substr(0, i);
            }
        }
    }
};

// class Solution {
// public:
//     string longestCommonPrefix(vector<string>& strs) {
//         string s ="";
//         int max_Clength=strs[0].length();
//         for(int i=0;i<strs.size();i++)
//         {
//             if(strs[i].length()<max_Clength)
//             max_Clength=strs[i].length();
//         }       
//         for(int i=0;i<max_Clength;i++)
//         {
//             bool  isSame = true;
//             for(int j=0;j<strs.size();j++)
//             {
//                 if(strs[j][i]!=strs[0][i])
//                 isSame = false;
//             }
//             if(isSame==true)
//             s.push_back(strs[0][i]);
//             else 
//             break;
//         }
//         return s;
//     }
// };