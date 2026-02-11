#include<iostream>
#include<vector>
using namespace std;

struct ListNode{
    int val;
    ListNode * next;
    ListNode():val(0) , next(nullptr){}
    ListNode(int x): val(x), next(nullptr){}
    ListNode(int x, ListNode * n) : val(x), next(n){}
};

// first and second points and dummy node 

// class Solution {
// public:
//     ListNode* removeNthFromEnd(ListNode* head, int n) {
//         if (head->next ==nullptr)
//         {
//             return nullptr;
//         }

//         ListNode* dummy = new ListNode(-1);
//         dummy->next = head;
//         ListNode* fast = dummy;
//         ListNode* slow = dummy;
//         int count = 0;
//         while(fast)
//         {
//             fast=fast->next;
//             count++;
//         }
//         for(int i=0; i< count - n - 1; i++)
//         {
//             slow = slow->next;
//         }
//         slow->next = slow->next->next;
//         return dummy->next;
//     }
// };

// use vector to realize just one look through
class Solution{
    public: 
    ListNode  * removeNthFromEnd(ListNode* head, int n)
    {
        vector<ListNode*> list;
        ListNode* dummy = new ListNode(-1);
        dummy->next = head; 
        ListNode* cur=dummy;
        while(cur)
        {
            list.push_back(cur);
            cur=cur->next;
        }
        int target = list.size() - n -1;
        list[target]->next = list[target]->next->next;
        return dummy->next;
    }
};