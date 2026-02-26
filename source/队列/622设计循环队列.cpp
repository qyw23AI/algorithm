#include<list>
#include<vector>
using namespace std;

class MylistQueue{
    private:
        list<int> list;
    public:
        MylistQueue(){}
        void push(int val);
        int pop();
        int getFront();
        int getRear();
        bool isEmpty();
        int size();
};
        void MylistQueue::push(int val)
        {
            list.push_back(val);
        }
        int MylistQueue::pop()
        {
            int top = 0;
            if(!list.empty())
            {
                top = list.front();
                list.pop_front();
            }
            return top;
        }
        int MylistQueue::getFront()
        {
            return list.empty()? -1:list.front();
        }
        int MylistQueue::getRear()
        {
            return list.empty()?-1:list.back();
        }
        bool MylistQueue::isEmpty()
        {
            return list.empty();
        }
        int MylistQueue::size()
        {
            return list.size();
        }

class MyCircularQueue {
private:
    int maxlen;
    MylistQueue lq;
public:
    MyCircularQueue(int k) {
        maxlen = k;
    }
    
    bool enQueue(int value) {
        if(lq.size()<maxlen)
        {
            lq.push(value);
            return true;
        }
        return false;
    }
    
    bool deQueue() {
        if(lq.isEmpty())
        return false;
        lq.pop();
        return true;
    }
    
    int Front() {
        return lq.getFront();
    }
    
    int Rear() {
        return lq.getRear();
    }
    
    bool isEmpty() {
        return lq.isEmpty();
    }
    
    bool isFull() {
        return lq.size()==maxlen;
    }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */