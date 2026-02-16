#include<iostream>
#include<unordered_set>
using namespace std;

struct ListNode{
    int val;
    ListNode * next;
    ListNode():val(0) , next(nullptr){}
    ListNode(int x): val(x), next(nullptr){}
    ListNode(int x, ListNode * n) : val(x), next(n){}
};

// use hashset to return the pos

// class Solution {
// public:
//     ListNode *detectCycle(ListNode *head) 
//     {
//         unordered_set<ListNode*> set;
//         if(head==nullptr)
//             return nullptr;
//         ListNode * cur = head;
//         while(cur)
//         {
//             pair result = set.insert(cur);
//             if(result.second == false)return * result.first;
//             cur = cur->next;
//             cout<< cur->val <<endl;
//         }
//         return nullptr;
//     }
// };


// use tow points(a slow and a fast) to return the pos
class Solution{
    public: 
    ListNode* detectCycle(ListNode* head)
    {
        ListNode * slow = head; ListNode * fast = head;
        if(head==nullptr || head->next ==nullptr) return nullptr;
        while(fast && fast->next)
        {
            slow = slow->next;
            fast = fast->next->next;
            if(slow == fast)
            {
                //find the pos 
                ListNode* cur =head;
                while(cur != slow)
                {
                    cur = cur->next;
                    slow = slow->next;
                }
                return cur;
            }
        }
        return nullptr;
    }
};

int main()
{
    return 0;
}