// 双指针 快慢指针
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
 
// class Solution {
// public:
//     ListNode* deleteDuplicates(ListNode* head) {
//         //特殊情况判断
//         if (head == nullptr || head->next == nullptr)
//         {
//             return head;
//         }
//         //哨兵节点
//         ListNode* dummy = new ListNode(-1);
//         dummy->next = head;
//         ListNode* slow = dummy;
//         ListNode* fast = head;
//         bool del = false;
//         while(fast->next)
//         {
//             //快慢指针相同时慢指针不动，快指针动，直到不同，断掉中间的重复部分
//             if(slow->next->val == fast->next->val)
//             {
//                 del = true;
//                 fast = fast->next;
//             }
//             else if(slow->next->val != fast->next->val && del)
//             {
//             //抵达不同处，断掉中间的重复部分
//                 del = false;
//                 slow->next = fast->next;
//                 //交换slow和fast
//                 swap(slow, fast);
//             }
//             //快慢指针不同时，一起移动
//             else
//             {
//                 slow = slow->next;
//                 fast = fast->next;
//             }
//         }
//         if(del)
//         {
//             slow->next = fast->next;
//         }
//         return dummy->next;
//     }
// };

// 优化内存管理以及判断逻辑
class Solution{
    ListNode* deleteDuplicates(ListNode * head)
    {
        ListNode dummy = ListNode(-1, head);
        ListNode* cur = &dummy;
        while(cur->next && cur->next->next)
        {
            //是否出现重复
            if(cur->next->val == cur->next->next->val)
            {
                int x = cur->next->val;
                //进入内循环，删除所有重复节点
                while(cur->next && cur->next->val==x)
                {
                    ListNode* temp = cur->next;
                    cur->next = cur->next->next;
                    delete temp;
                }
            }
            else
            {
                cur = cur->next;
            }
        }
        return dummy.next;
    }
};