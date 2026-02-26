/*
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

#include<vector>
using namespace std;
struct ListNode {
      int val;
      ListNode *next;
      ListNode() : val(0), next(nullptr) {}
      ListNode(int x) : val(x), next(nullptr) {}
      ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    void reorderList(ListNode* head) {
        vector<ListNode*> list;
        ListNode* p = head;
        while(p!=nullptr)
        {
            list.push_back(p);
            p= p->next;
        }
        int count = (list.size()-1)/2;
        
        ListNode* cur = head; 
        ListNode* nxt = head->next;
        ListNode* pre = head;
        while(count>0&&pre->next!=nullptr)
        {
            cur = list.back();
            list.pop_back();
            
            nxt = pre->next;
            pre->next = cur;
            cur->next = nxt;
            pre = nxt;
            count--;
            if(count==0)
            {
                list.back()->next=nullptr;
            }
        }
    }
};