/*
 * @lc app=leetcode.cn id=895 lang=cpp
 * @lcpr version=
 *
 * [895] 最大频率栈
 *
 * https://leetcode.cn/problems/maximum-frequency-stack/description/
 *
 * algorithms
 * Hard (64.57%)
 * Likes:    446
 * Dislikes: 0
 * Total Accepted:    42.8K
 * Total Submissions: 66.2K
 * Testcase Example:  '["FreqStack","push","push","push","push","push","push","pop","pop","pop","pop"]\n' +
  '[[],[5],[7],[5],[7],[4],[5],[],[],[],[]]'
 *
 * 设计一个类似堆栈的数据结构，将元素推入堆栈，并从堆栈中弹出出现频率最高的元素。
 * 
 * 实现 FreqStack 类:
 * 
 * 
 * FreqStack() 构造一个空的堆栈。
 * void push(int val) 将一个整数 val 压入栈顶。
 * int pop() 删除并返回堆栈中出现频率最高的元素。
 * 
 * 如果出现频率最高的元素不只一个，则移除并返回最接近栈顶的元素。
 * 
 * 
 * 
 * 
 * 
 * 
 * 示例 1：
 * 
 * 输入：
 * 
 * ["FreqStack","push","push","push","push","push","push","pop","pop","pop","pop"],
 * [[],[5],[7],[5],[7],[4],[5],[],[],[],[]]
 * 输出：[null,null,null,null,null,null,null,5,7,5,4]
 * 解释：
 * FreqStack = new FreqStack();
 * freqStack.push (5);//堆栈为 [5]
 * freqStack.push (7);//堆栈是 [5,7]
 * freqStack.push (5);//堆栈是 [5,7,5]
 * freqStack.push (7);//堆栈是 [5,7,5,7]
 * freqStack.push (4);//堆栈是 [5,7,5,7,4]
 * freqStack.push (5);//堆栈是 [5,7,5,7,4,5]
 * freqStack.pop ();//返回 5 ，因为 5 出现频率最高。堆栈变成 [5,7,5,7,4]。
 * freqStack.pop ();//返回 7 ，因为 5 和 7 出现频率最高，但7最接近顶部。堆栈变成 [5,7,5,4]。
 * freqStack.pop ();//返回 5 ，因为 5 出现频率最高。堆栈变成 [5,7,4]。
 * freqStack.pop ();//返回 4 ，因为 4, 5 和 7 出现频率最高，但 4 是最接近顶部的。堆栈变成 [5,7]。
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * 0 <= val <= 10^9
 * push 和 pop 的操作数不大于 2 * 10^4。
 * 输入保证在调用 pop 之前堆栈中至少有一个元素。
 * 
 * 
 */
/*
    push: 将数压入对应的频率栈
    pop: 弹出频率最高的，最高频率对应的位置，并且是最靠近栈顶
    使用hash：val-freq 便于插入的时候获得目标的频率，插入到新的频率栈
    使用hash: freq-vals(stack<int>)，保留下来所有的数，以及对应的先后关系
*/
// @lc code=start
#include<unordered_map>
#include<stack>
using namespace std;
class FreqStack {
private:
    unordered_map<int, int> valsTofreq;
    unordered_map<int, stack<int>> freqTovals;
    int maxFreq=0;
    //压入栈时，更新频率栈，更新最大频率
    void pushRenewFreq(int val){
        //如果有，获取旧频率
        int  oldFreq = 0;
        if(valsTofreq.count(val)){
            oldFreq = valsTofreq[val];
        }
        //更新频率
        valsTofreq[val]++;
        int newFreq = oldFreq+1;
        //更新频率栈
        freqTovals[newFreq].push(val);
        //更新最大频率
        if(newFreq>maxFreq){
            maxFreq = newFreq;
        }
    }
    //出栈时，更新频率栈，更新最大频率，返回最大频率数
    int popRenewFreq(){
        //获取最大频率数，更新最大频率栈
        int num = freqTovals[maxFreq].top();
        freqTovals[maxFreq].pop();
        //更新最大频率
        if(freqTovals[maxFreq].empty()){
            maxFreq--; //直接减1即可
        }
        return num;
    }
public:
    FreqStack() {
        
    }
    
    void push(int val) {
        pushRenewFreq(val);
    }
    
    int pop() {
        return popRenewFreq();
    }
};

/*  未实现正确的数据结构
    push: 压入栈顶，更新最大频率。 hash: nums-freq, 记录最大freq,
            这里需要知道插入的数的频率对应节点，便于更新
    pop: 弹出频率最高的，即频率最高的数的次数减1，（有频率相同的，则返回最靠近栈顶的），更新频率
        频率需要保存时序——>哈希链表:freq-numsList, 链表可以保存时序，链表的头部距离栈顶更近
        弹出后，更新频率时，要更新到链表的尾部，保证头部是更靠近栈顶的
*/
// class FreqStack {
//     private:
//         unordered_map<int, int> numsTofreq;
//         unordered_map<int, list<int>> freqTonums;
//         unordered_map<int, std::list<int>::iterator> numTonode ;
//         int maxFreq =0;
//         //压入更新频率
//     void pushRenewFreq(int val){
//         //如果存在原本的频率，则移除原频率节点
//         int oldFreq =0;
//         if(numTonode.count(val)){
//             oldFreq = numsTofreq[val];
//             list<int>::iterator it = numTonode[val];
//             freqTonums[oldFreq].erase(it);
//             numTonode.erase(val);
//         }
//         numsTofreq[val]++;
//         int newFreq = numsTofreq[val];
//         //更新新频率到节点,这里要保证它更新到最前面，保证位置关系，处于栈顶
//         freqTonums[newFreq].push_front(val);
//         if(newFreq>maxFreq){
//             maxFreq = val;
//         }
//         //更新新的节点,即插入到当前频率栈顶的节点
//         numTonode[val]= freqTonums[newFreq].begin();
//     }
//     //弹出更新频率
//     void popRenewFreq(){
//         //获得要弹出的最大频率数
//         int num = freqTonums[maxFreq].front();
//         numsTofreq[num]--;
//         //更新弹出数的频率
//             //更新旧频率
//             int oldFreq = maxFreq;
//             list<int>::iterator it = numTonode[num];
//             numTonode.erase(num);
//             freqTonums[oldFreq].erase(it);
//             //更新新频率
//             int newFreq = oldFreq - 1;
//             freqTonums[newFreq].push_back(num);
//             numTonode[num]= --freqTonums[newFreq].end();
//         //维护最大频率数，即让频率减小到0,看那一个表不为空即可
//         while(maxFreq!=0){
//             //如果存在数，则直接更新maxFreq，并退出
//             if (freqTonums[maxFreq].empty()!=true){
//                 break;
//             }
//             maxFreq--;
//         }
//     }
//     public:
//         FreqStack() {
            
//         }
        
//         void push(int val) {
//             pushRenewFreq(val);
//         }
        
//         int pop() {
//             //通过最大频率获得要弹出的数
//             int num = freqTonums[maxFreq].front();
//             //进行频率更新
//             popRenewFreq();
//             return num;
//         }
// };

/**
 * Your FreqStack object will be instantiated and called as such:
 * FreqStack* obj = new FreqStack();
 * obj->push(val);
 * int param_2 = obj->pop();
 */
// @lc code=end



/*
// @lcpr case=start
// ["FreqStack","push","push","push","push","push","push","pop","pop","pop","pop"]\n[[],[5],[7],[5],[7],[4],[5],[],[],[],[]]\n
// @lcpr case=end

 */

