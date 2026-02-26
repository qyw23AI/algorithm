#include<list>
using namespace std;
/*
    类似平衡二叉树，维护两个部分的差<=1,right.size()>left
    这样就可以直接在left的尾部对队列中间的数进行O(1)的增删操作
*/
class MyListFrontMiddleBackQueue{
    private:
        list<int> left, right;
        void balance()
        {
            while(left.size()>right.size())
            {
                right.push_front(left.back());
                left.pop_back();
            }
            while(right.size()-left.size()>1)
            {
                left.push_back(right.front());
                right.pop_front();
            }
        }
    public:
    void pushFront(int val) {
        left.push_front(val);
        balance();
    }
    
    void pushMiddle(int val) {
        left.push_back(val);
        balance();
    }
    
    void pushBack(int val) {
        right.push_back(val);
        balance();
    }
    bool isEmpty()
    {
        if(left.empty()&&right.empty())
        {
            return true;
        }
        return false;
    }
    int popFront() {
        if(isEmpty())
        return -1;
        int top;
        if(!left.empty())
        {
            top = left.front();
            left.pop_front();
        }
        else
        {
            top = right.front();
            right.pop_front();
        }
        balance();
        return top;
    }
    
    int popMiddle() {
        if(isEmpty())
        return -1;
        int middle;
        if(right.size()>left.size())
        {
            middle = right.front();
            right.pop_front();
        }
        else
        {
            middle = left.back();
            left.pop_back();
        }
        balance();
        return  middle;
    }
    
    int popBack() {
        if(isEmpty())
        return -1;
        int back = right.back();
        right.pop_back();
        balance();
        return back;
    }
};
class FrontMiddleBackQueue {
    private:
    MyListFrontMiddleBackQueue lq;
public:
    FrontMiddleBackQueue() {
        
    }
    
    void pushFront(int val) {
        lq.pushFront(val);
    }
    
    void pushMiddle(int val) {
        lq.pushMiddle(val);
    }
    
    void pushBack(int val) {
        lq.pushBack(val);   
    }
    
    int popFront() {
        return lq.popFront();
    }
    
    int popMiddle() {
        return lq.popMiddle();
    }
    
    int popBack() {
        return lq.popBack();
    }
};

/**
 * Your FrontMiddleBackQueue object will be instantiated and called as such:
 * FrontMiddleBackQueue* obj = new FrontMiddleBackQueue();
 * obj->pushFront(val);
 * obj->pushMiddle(val);
 * obj->pushBack(val);
 * int param_4 = obj->popFront();
 * int param_5 = obj->popMiddle();
 * int param_6 = obj->popBack();
 */