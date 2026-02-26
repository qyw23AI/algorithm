#include<string>
#include<sstream>
#include<vector>
using namespace std;

/*
#include <iostream>
#include <string>

int main() {
    std::string s = "Hello, C++ World!";

    // --- 1. 查找类 (Search) ---
    
    // find(str, pos = 0): 从 pos 开始找 str
    // 输入: 目标字符串/字符, 起始位置
    // 返回: 匹配的第一个字符的索引 (size_t)；若没找到，返回 std::string::npos
    size_t pos = s.find("C++"); 
    if (pos != std::string::npos) {
        // std::string::npos 是一个很大的常数，表示“没找到”
    }

    // rfind(str): 从后往前找 (Reverse Find)
    size_t last_o = s.rfind('o');

    // find_first_of("abc"): 查找 "abc" 中任意一个字符第一次出现的位置
    size_t first_vowel = s.find_first_of("aeiou");


    // --- 2. 提取与修改类 (Modify) ---

    // substr(pos, len): 截取子串
    // 输入: 起始索引, 长度 (注意：不是结束索引！)
    // 返回: 一个新的 std::string 对象
    std::string sub = s.substr(7, 3); // "C++"

    // append(str) 或 += : 在末尾追加
    s += " :)"; 

    // insert(pos, str): 在指定位置插入
    // 输入: 插入位置, 插入的内容
    s.insert(0, "Say: "); // "Say: Hello, C++ World! :)"

    // erase(pos, len): 删除一段字符
    // 输入: 起始位置, 长度
    s.erase(0, 5); // 删掉 "Say: "

    // replace(pos, len, str): 替换一段字符
    // 输入: 起始位置, 替换长度, 新字符串
    s.replace(7, 3, "Python"); // 把 "C++" 换成 "Python"


    // --- 3. 访问与属性 (Access & Capacity) ---

    // size() 或 length(): 返回字符个数 (O(1) 复杂度)
    // 返回: size_t (无符号整数)
    size_t len = s.size();

    // empty(): 是否为空
    bool isEmpty = s.empty();

    // operator[] 或 at(i): 访问单个字符
    char c1 = s[0];    // 快速，但不检查越界
    char c2 = s.at(0); // 会检查越界，若越界抛出异常 (更安全)

    // back() / front(): 访问首尾字符 (C++11)
    char last = s.back();


    // --- 4. 转换与比较 (Conversion & Compare) ---

    // c_str(): 转换成 C 风格的 char* 指针 (常用于调用旧的 C API)
    const char* c_path = s.c_str();

    // compare(str): 比较字符串大小
    // 返回: 0(相等), >0(当前串大), <0(目标串大)
    // 通常直接用 ==, !=, <, > 即可，底层已重载
    if (s == "Hello") 

💡 核心知识点补充（面试/实战重点）

    std::string::npos 是什么？
    它通常被定义为 -1，但因为 size_t 是无符号的，所以它实际上是 size_t 能表示的最大值。当你用 find 没找到东西时，一定要和 npos 比较。

    substr 的第二个参数：
    这是最容易出错的地方。很多语言（如 Java, Python 切片）用的是 (start, end)，但 C++ 用的是 (start, length)。

        s.substr(2, 3) 表示从索引 2 开始，往后数 3 个 字符。

    内存增长策略：
    std::string 类似 std::vector<char>。当你不断追加字符时，它会触发动态扩容（通常是 1.5 倍或 2 倍）。如果你预知字符串会很大，可以用 s.reserve(1000) 提前分配空间，减少拷贝开销。

    时间复杂度总结：

        访问 (at, []): O(1)

        末尾增删 (push_back, pop_back): 均摊 O(1)

        中间增删 (insert, erase, replace): O(N)（因为要挪动后面的字符）

        查找 (find): O(N×M)（底层通常是朴素匹配，虽然编译器有优化）

*/

class Solution {
public:
    int lengthLongestPath(string input) {
        istringstream ss(input);
        string part;
        vector<int> parts;
        int maxlen =0;
        while(getline(ss, part, '\n'))
        {
            int i=0;
            int level=0;
            //确定所属层级，以及据此确定父目录
            while(part[i]=='\t')
            {
                level++;
                i++;
            }
            while(level<parts.size())
            parts.pop_back();
            //计算长度（注意'\'要算)
            int len =0;
            len = part.size() - level;
            //判断是否是文件，是则计算和判断结果更新，不进栈
            if(part.find('.')!=string::npos)
            {
                if(parts.empty()!=true)
                maxlen = max(maxlen , len + parts.back()+1);
                else
                maxlen = max(maxlen, len);
            }
            //不是文件，计算总长度并压入栈中
            else
            {
                if(parts.empty()==true)
                parts.push_back(len);
                else
                {
                    int presum = parts.back();
                    parts.push_back(presum+ len+1);
                }
            }
        }
        return maxlen;
    }
};