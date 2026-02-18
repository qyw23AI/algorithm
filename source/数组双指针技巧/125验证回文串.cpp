#include<string>

using namespace std;

//自行实现辅助函数

// class Solution {
// public:
//     bool isPalindrome(string s) {
//     //遇到非字母直接跳过
//         int left=0, right=s.length()-1;
//         while(left<right)
//         {
//             //移动指针，直到遇到字母
//             while(left<right&& !isLetterNumber(s[left]))
//             {
//                 left++;
//             }
//             while(left<right&& !isLetterNumber(s[right]))
//             {
//                 right--;
//             }
//             if(!isEquire(s[left], s[right]))
//             {
//                 return false;
//             }
//             left++, right--;
//         }
//         return true;
//     }
//     //判断是否是字母数字
//     bool isLetterNumber(char x)
//     {
//         if('0'<=x<='9')
//         return true;
//         if('a'<=x<='z')
//         return true;
//         if('A'<=x<='Z')
//         return true;
//         return false;
//     }
//     //大写转小写
//     char change(char x)
//     {
//         if('A'<=x<='Z')
//         {
//             x= 'a'+x -'A';
//         }
//         return x;
//     }
//     //忽略大小写的判断
//     bool isEquire(char a, char b)
//     {
//         a = change(a);
//         b = change(b);
//         if(a==b)
//         return true;

//         return false;
//     }
// };


//使用自带辅助函数 isalnum(), tolower()

class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.size();
        int left = 0, right = n - 1;
        while (left < right) {
            while (left < right && !isalnum(s[left])) {
                ++left;
            }
            while (left < right && !isalnum(s[right])) {
                --right;
            }
            if (left < right) {
                if (tolower(s[left]) != tolower(s[right])) {
                    return false;
                }
                ++left;
                --right;
            }
        }
        return true;
    }
};


int main()
{
    return 0;
}