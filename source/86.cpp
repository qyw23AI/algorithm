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

// 通过new新节点的方法进行的双指针操作，不行，时间复杂度虽然是O(n),
// 但是空间复杂度也是 O（n）

// class Solution
// {
// public:
//     ListNode* partition(ListNode* head, int x)
//     {
//         ListNode * dummys = new ListNode(-1);
//         ListNode * dummyb = new ListNode(-1);
//         ListNode * curs = dummys;
//         ListNode * curb = dummyb;
//         ListNode * p = head;  
//         while(p!=nullptr)
//         {
//                if(p->val < x)
//                {
//                  // part 
//                     curs->next = new ListNode(p->val);
//                     curs = curs->next;
//                     p = p->next;  
//                } 
//                else
//                {
//                     curb->next = new ListNode(p->val);
//                     curb = curb->next;
//                     p = p->next;
//                }
//         }
//         curs->next = dummyb->next;
//         return dummys->next;
//     }
// };


// 使用在原本的链表上修改的方法进行双指针操作

class Solution
{
public:
    ListNode* partition(ListNode* head, int x)
    {
        ListNode * dummys = new ListNode(-1);
        ListNode * dummyb = new ListNode(-1);
        ListNode * curs = dummys;
        ListNode * curb = dummyb;
        ListNode * p = head;  
        while(p!=nullptr)
        {
               if(p->val < x)
               {
                 // part 
                    curs->next = p;
                    curs = curs->next;
               } 
               else
               {
                    curb->next = p;
                    curb = curb->next;
               }
            ListNode * temp = p->next;
            p->next = nullptr; // 这一步很重要，断开和原链表的链接
            p = temp;
        }

        curs->next = dummyb->next;
        return dummys->next;
    }
};

int main(){

    return 0;
}