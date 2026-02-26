#include<list>
#include<vector>
using namespace std;
class MylistQueue{
    private:
        list<int> list;
    public:
        MylistQueue(){}
        void push_front(int val);
        void push_back(int val);
        int pop_front();
        void pop_back();
        int getFront();
        int getRear();
        bool isEmpty();
        int size();
};
        void MylistQueue::push_back(int val)
        {
            list.push_back(val);
        }
        int MylistQueue::pop_front()
        {
            int top = 0;
            if(!list.empty())
            {
                top = list.front();
                list.pop_front();
            }
            return top;
        }
        void MylistQueue::push_front(int val)
        {
            list.push_front(val);
        }
        void MylistQueue::pop_back()
        {
            if(!list.empty())
            list.pop_back();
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


class MyCircularDeque {
private:
    MylistQueue lq;
    int maxlen;
public:
    MyCircularDeque(int k) {
        maxlen =k;
    }
    
    bool insertFront(int value) {
        if(lq.size()<maxlen)
        {
            lq.push_front(value);
            return true;
        }
        return false;
    }
    
    bool insertLast(int value) {
        if(lq.size()<maxlen)
        {
            lq.push_back(value);
            return true;
        }
        return false;
    }
    bool deleteFront() {
        if(!lq.isEmpty())
        {
            lq.pop_front();
            return true;
        }
        return false;
    }
    
    bool deleteLast() {
                if(!lq.isEmpty())
        {
            lq.pop_back();
            return true;
        }
        return false;
    }
    
    int getFront() {
        return lq.getFront();
    }
    
    int getRear() {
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
 * Your MyCircularDeque object will be instantiated and called as such:
 * MyCircularDeque* obj = new MyCircularDeque(k);
 * bool param_1 = obj->insertFront(value);
 * bool param_2 = obj->insertLast(value);
 * bool param_3 = obj->deleteFront();
 * bool param_4 = obj->deleteLast();
 * int param_5 = obj->getFront();
 * int param_6 = obj->getRear();
 * bool param_7 = obj->isEmpty();
 * bool param_8 = obj->isFull();
 */