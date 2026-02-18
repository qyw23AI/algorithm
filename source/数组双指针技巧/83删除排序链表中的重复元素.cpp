#include<iostream>
using namespace std;

// Definition for singly-linked list.
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        if(head==nullptr||head->next==nullptr)
        return head;
        ListNode* slow = head, *fast = head->next;
        while(fast)
        {
            if(slow->val!=fast->val)
            {
                slow->next = fast;
                slow = slow->next;
                fast = fast->next;
            }
            else
            {
                ListNode* temp = fast;
                fast = fast->next;
                delete temp;
            }
        }
        //非常重要的一行，因为只有slow前面被维护的
        slow->next = nullptr;
        
        return head;
    }
};

int main()
{

    return 0;
}