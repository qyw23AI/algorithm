#include<iostream>
using namespace std;

struct  ListNode
{
    int val;
    ListNode* next;
    ListNode():val(0),next(nullptr){}
    ListNode(int val):val(val), next(nullptr){}
    ListNode(int val, ListNode* next):val(val), next(next){}
};

// 使用递归完成反转链(自己写的垃圾版)
// class Solution{
// public:
    // ListNode* reverseList(ListNode* head)
    // {
    //     //终止条件
    //     if(head==nullptr)
    //     {
    //         return  nullptr;
    //     }
    //     //深入下一层
    //     reverseList(head->next);
    //     //处理当前层
    //     cur->next = new ListNode(head->val, nullptr);
    //     cur = cur->next;
    //     return dummy.next;
    // }

// private:
// ListNode dummy = ListNode(-1) ;
// ListNode* cur = &dummy;
};

//使用递归完成反转链表，真的要用上分治的思想，将大问题分成相同的小问题来解决
class Solution{
public:
    ListNode* reverseList(ListNode* head)
    {
        if(head==nullptr || head->next==nullptr)
        {
            return head;
        }
        ListNode* last = reverseList(head->next);
        head->next->next = head;
        head->next = nullptr;
        return last;
    }
};

// class Solution{
// public:
//     //使用头插法实现反转
//     ListNode* reverseList(ListNode* head)
//     {
//        ListNode* dummy = new ListNode(-1);
//        ListNode* cur = head;
//         while(cur->next)
//         {
//             ListNode* nxt = cur->next;
//             cur->next = dummy->next;
//             dummy->next = cur;
//             cur = nxt;
//         }
//         ListNode* res = dummy->next;
//         delete dummy;
//         return res;
//     }
// };

//使用迭代法，三指针操作
// class Solution{
// public:
//     ListNode* reverseList(ListNode* head)
//     {
//         ListNode* pre = nullptr, *cur=head;
//         while(cur!=nullptr)
//         {
//             ListNode* nxt = cur->next;
//             cur->next = pre;
//             pre = cur;
//             cur = nxt;
//         }
//         return pre;
//     }
// };
int main()
{
    ListNode* list = new ListNode(1);
    ListNode* cur =  list;
    for(int i = 2; i<6; i++)
    {
        cur->next = new ListNode(i,nullptr);
        cur = cur->next;
    }
    Solution s;
    s.reverseList(list);
    return 0;
}