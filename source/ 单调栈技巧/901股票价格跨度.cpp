#include<stack>
#include<vector>
using namespace std;

class StockSpanner {
private:
    stack<int> stk;
    vector<int> arr;
    int i=0;
public:
    StockSpanner() {

    }
    
    int next(int price) {
        int count=1;
        arr.push_back(price);
        i++;
        while(!stk.empty()&&price>=arr[stk.top()-1])
            stk.pop();
        if(!stk.empty())
        count = i-stk.top();
        else
        count=i;

        stk.push(i);
        return count;
    }
};
/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */