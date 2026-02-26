#include<stack>
using namespace std;

class MyQueue {
private:
stack<int> s1, s2;

public:
    MyQueue() {
        
    }
    
    void push(int x) {
        s2.push(x);
    }
    
    int pop() {
        if(s1.empty()==true)
        {      
            while(s2.empty()==false)
            {
                s1.push(s2.top());
                s2.pop();
            }
        }
        
        int top = s1.top();
        s1.pop();
        return top;
    }
    
    int peek() {
        if(s1.empty()==true)
        {      
            while(s2.empty()==false)
            {
                s1.push(s2.top());
                s2.pop();
            }
        }
        
        int top = s1.top();
        s1.pop();
        return top;
    }
    
    bool empty() {
        if(s1.empty()&&s2.empty())
        return true;
        return false;
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */