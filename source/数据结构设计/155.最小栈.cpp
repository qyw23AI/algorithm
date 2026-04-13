/*
 * @lc app=leetcode.cn id=155 lang=cpp
 * @lcpr version=
 *
 * [155] 最小栈
 *
 * https://leetcode.cn/problems/min-stack/description/
 *
 * algorithms
 * Medium (62.59%)
 * Likes:    2056
 * Dislikes: 0
 * Total Accepted:    919.3K
 * Total Submissions: 1.5M
 * Testcase Example:  '["MinStack","push","push","push","getMin","pop","top","getMin"]\n' +
  '[[],[-2],[0],[-3],[],[],[],[]]'
 *
 * 设计一个支持 push ，pop ，top 操作，并能在常数时间内检索到最小元素的栈。
 * 
 * 实现 MinStack 类:
 * 
 * 
 * MinStack() 初始化堆栈对象。
 * void push(int val) 将元素val推入堆栈。
 * void pop() 删除堆栈顶部的元素。
 * int top() 获取堆栈顶部的元素。
 * int getMin() 获取堆栈中的最小元素。
 * 
 * 
 * 
 * 
 * 示例 1:
 * 
 * 输入：
 * ["MinStack","push","push","push","getMin","pop","top","getMin"]
 * [[],[-2],[0],[-3],[],[],[],[]]
 * 
 * 输出：
 * [null,null,null,null,-3,null,0,-2]
 * 
 * 解释：
 * MinStack minStack = new MinStack();
 * minStack.push(-2);
 * minStack.push(0);
 * minStack.push(-3);
 * minStack.getMin();   --> 返回 -3.
 * minStack.pop();
 * minStack.top();      --> 返回 0.
 * minStack.getMin();   --> 返回 -2.
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * -2^31 <= val <= 2^31 - 1
 * pop、top 和 getMin 操作总是在 非空栈 上调用
 * push, pop, top, and getMin最多被调用 3 * 10^4 次
 * 
 * 
 */
/*
    思路：使用栈+记录最小元素，pop需要判断是否是最小元素，是的话需要重新检索出最小元素，进行更新;push也需要判断
    优化思路1：每次将当前栈状态下的最小元素记录下来，每个状态对应一个最小元素，这个最小元素栈和总栈的状态一一对应，同时更新
    便于回退的时候可以方便的获得上一次时，最小的元素
    优化思路2（推荐）：每次将当前栈状态下的最小元素记录下来，pop的时候，如果不是最小元素，就不更新，是最小元素则出栈，获得第二小元素
*/
// @lc code=start
#include<stack>
#include<queue>
using namespace std;
class MinStack {
    private:
        stack<int> stk;
        stack<int> minStk;
    public:
    MinStack() {
         
    }
    
    void push(int val) {
        if(minStk.empty()){
            minStk.push(val);
        }else{
            //当入栈元素小于等于栈顶元素才入栈，原本的栈顶元素成为第二小元素，注意等于也要入栈
            if(minStk.top()>=val){
                minStk.push(val);
            }
        }
        stk.push(val);
    }
    
    void pop() {
        int top = stk.top();
        if(top==minStk.top()){
            minStk.pop();
        }
        stk.pop();
    }
    
    int top() {
        return stk.top();
    } 
    int getMin() {
        return minStk.top();
    }
};


// #include<vector>
// #include<queue>
// using namespace std;
// class MinStack {
//     private:
//         int minElement=__INT_MAX__;
//         vector<int> stk;
//     public:
//     MinStack() {
         
//     }
    
//     void push(int val) {
//         if(val<minElement){
//             minElement = val;
//         }
//         stk.push_back(val);
//     }
    
//     void pop() {
//         int top = stk.back();
//         if(top == minElement){
//             stk.pop_back();
//             //更新minElement
//             minElement = __INT_MAX__;
//             for(auto& it: stk){
//                 if(it < minElement){
//                     minElement = it;
//                 }
//             }
//             return ;
//         }
//         stk.pop_back();
//         return ;
//     }
    
//     int top() {
//         return stk.back();
//     }
    
//     int getMin() {
//         return minElement;
//     }
// };

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(val);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */
// @lc code=end



/*
// @lcpr case=start
// ["MinStack","push","push","push","getMin","pop","top","getMin"]\n[[],[-2],[0],[-3],[],[],[],[]]\n
// @lcpr case=end

 */

