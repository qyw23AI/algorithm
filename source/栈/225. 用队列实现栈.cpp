#include<queue>
using namespace std;

class MyStack {
    private:
        queue<int> q1,q2;
    public:
    MyStack() {
    }
    
    void push(int x) {
        if(!q1.empty())
        q1.push(x);
        else 
        q2.push(x);
    }
    
    int pop() {
       if(q1.empty()==true) swap(q1, q2);
        while(q1.size()>1)
        {
            q2.push(q1.front());
            q1.pop();
        }
        int top= q1.front();

        q1.pop();
        return top;
    }
    
    int top() {
        if(q1.empty()==true) swap(q1, q2);
        while(q1.size()>1)
        {
            q2.push(q1.front());
            q1.pop();
        }
        int top= q1.front();
        q2.push(top);
        q1.pop();
        return top;
    }
    
    bool empty() {
        if(q1.empty()&&q2.empty())
        return true;
        return false;

    }
};

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */