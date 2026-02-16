#include<iostream>
#include<vector>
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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        int carry = 0;
        vector<int> a, b;
        while(l1||l2)
        {
            if(l1) 
            {
            a.push_back(l1->val);
            l1 = l1->next;
            }
            if(l2)
            {
            b.push_back(l2->val);
            l2 = l2->next;
            }
        }
        int num1 = a.size(), num2 = b.size();
        ListNode dummy(-1);
        ListNode* cur = &dummy;
        while(num1 || num2 || carry)
        {
            int val1=0,val2=0;
            if(num1>0)
            {
                val1 = a.back();
                a.pop_back();
            }
            if(num2>0)
            {
                val2 =  b.back();
                b.pop_back();
            }
            int sum = val1 + val2 + carry;
            carry = sum /10;
            cur = new ListNode(sum%10);
            cur->next = dummy.next;
            dummy.next = cur;
            num1--;
            num2--;
        }
        return dummy.next;
    }
};