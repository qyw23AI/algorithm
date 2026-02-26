#include<string>
#include<vector>
#include<sstream>
using namespace std;
//    熟记字符串的流操作相关对象和函数调用
/*
    `std::istringstream` 是 C++ 标准库 `<sstream>` 头文件中的一个类，全称是 **Input String Stream**（输入字符串流）。
简单来说，它的作用是 **把一个字符串（`std::string`）包装成一个“流” (Stream)**，使其可以像处理键盘输入（`cin`）或文件输入（`ifstream`）一样被处理。

以下是针对你这段代码的详细拆解：

### 1. 核心作用：字符串的“流化”

在你的代码中：

```cpp
std::istringstream ss(path);

```
这行代码把变量 `path`（比如 `"/a/b/c/"`）放进了一个流对象 `ss` 中。现在，`ss` 就像一个装满了字符的管道，你可以从这个管道里往外“抽”数据。

### 2. 为什么在这里要用它？

主要目的是为了**方便地拆分字符串**。

C++ 的 `std::string` 本身没有像 Python 那样的 `path.split('/')` 这种直接内置的分隔函数。为了实现类似的功能，通常有两种做法：

1. **手动挡**：用 `find()` 找到 `/` 的位置，再用 `substr()` 截取。逻辑比较琐碎，容易出错。
2. **自动挡（使用流）**：利用 `std::getline`。`std::getline` 本来是设计用来从文件或键盘读入一行的，但它有一个参数可以指定“分隔符”。

通过将 `path` 转为 `istringstream`，你就可以利用 `std::getline(ss, part, '/')` 告诉程序：“**从这个流里一直读，直到遇到 `/` 为止，把读到的东西存进 `part` 里**”。

### 3. 工作原理（内部示意图）

假设 `path = "/home//foo/"`：

1. **初始化**：`ss` 内部指针指向开头。
2. **第一次 getline**：读到第一个 `/`。由于开头就是 `/`，所以读到的是**空字符串**。指针移到第一个 `/` 之后。
3. **第二次 getline**：读到 `home` 后的 `/`。`part` 变成 `"home"`。指针移到第二个 `/` 之后。
4. **第三次 getline**：读到下一个 `/`。由于两个 `/` 连在一起，中间什么都没有，`part` 变成**空字符串**。
5. **第四次 getline**：读到 `foo` 后的 `/`。`part` 变成 `"foo"`。

这种机制**自动处理了指针移动**，你不需要自己去记 `i` 和 `j` 的索引位置。

### 4. 优缺点总结

* **优点**：
* **代码极简**：几行代码就能完成复杂的字符串拆分逻辑。
* **类型安全**：继承自标准的流接口，非常稳定。
* **灵活**：除了 `getline`，你还可以像 `ss >> x` 这样直接把字符串里的数字转成整型等。

* **缺点**：
* **性能开销**：构造一个流对象并维护其内部状态（如错误标志位、缓冲区）比单纯的指针位移要重。
* **额外拷贝**：`getline` 会产生临时的字符串拷贝。

### 5. 生活化比喻

你可以把 `std::string` 想象成一根**实心的木棍**，你想把它按节锯开，得自己量长度。
而 `std::istringstream` 就像把这根木棍放进了**自动切片机**里。你只需要告诉机器：“每见到一个红点（分隔符）就切断一次”，机器就会自动把切好的部分吐给你，并帮你把木棍往后推。

**总结：** 在 `simplifyPath` 题目中，`istringstream` 是为了让 **“按斜杠拆分目录名”** 这个操作变得极其简单且不容易写错。
*/
class Solution {
public:
    string simplifyPath(string path) {
        vector<string> parts;
        istringstream ss(path);
        string part ;
        while(getline(ss, part, '/'))
        {
            if(part=="..")
            {
                if(!parts.empty())
                {
                    parts.pop_back();
                }
            }
            else if(part!=""&&part!=".")
            parts.push_back(part);
        }
        string res;
        for(auto p:parts)
        {
            res = "/" + p;
        }
        return parts.empty()==true? "/":res;
    }
};