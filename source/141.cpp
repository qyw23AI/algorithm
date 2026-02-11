#include<iostream>
using namespace std;

struct ListNode{
    int val;
    ListNode * next;
    ListNode():val(0) , next(nullptr){}
    ListNode(int x): val(x), next(nullptr){}
    ListNode(int x, ListNode * n) : val(x), next(n){}
};

//首选快慢指针
class Solution {
public:
    bool hasCycle(ListNode *head) {
        ListNode * slow = head; ListNode * fast = head;
        if(slow && fast->next) return false;
        while(slow && fast)
        {
            slow = slow->next;
            fast = fast->next->next;
            if(slow == fast) return true;
        }
        return false;
    }
};

// class Solution {
// public:
//     bool hasCycle(ListNode *head) {
//         ListNode * cur = head;
//         while(head && cur)
//         {
//             if(cur->val == 1e6)
//             return true;
//             else
//             {
//                 cur->val = 1e6;
//                 cur = cur->next;
//             }
//         }
//         return false;
//     }
// };

int main()
{
    return 0;
}