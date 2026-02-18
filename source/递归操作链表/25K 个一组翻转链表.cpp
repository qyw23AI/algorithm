#include<iostream>
#include<cmath>
using namespace std;

struct  ListNode
{
    int val;
    ListNode* next;
    ListNode():val(0),next(nullptr){}
    ListNode(int val):val(val), next(nullptr){}
    ListNode(int val, ListNode* next):val(val), next(next){}
};

// 写成一陀的递归

// class Solution {
// public:
//     ListNode* reverseKGroup(ListNode* head, int k) {
//         dummy->next = head;
//         pre = dummy;
//         while(succ!=nullptr)
//         {
//             //递归翻转，返回新的前序位置
//             num = k;
//             pre = cursivelyReverse(pre);
//             //接上后续节点,如果有反转
//             if(succ)
//             pre->next = succ;
//         }
//         return dummy->next;
//     }
// private:
// ListNode* dummy = new ListNode(-1) ;
// ListNode* pre ;
// ListNode* succ;
// int num;
//     ListNode* cursivelyReverse(ListNode* cur)
//     {
//         /*
//         传入前序位置，递归遍历，如果有k个节点，后序反转。
//         没有k个节点，直接返回到达终点的succ，结束反转
//         */
//         if(num<0)
//         {//有k个节点剩余 //到达尾节点，记录尾节点位置,作为下一个前序节点
//             succ = cur;
//             return pre;
//         }
//         if(cur==nullptr && num>=0)
//         {//没有k个节点剩余，直接返回pre,succ为空
//             pre = nullptr;
//             succ = nullptr;
//             return pre;
//         }
//         if(cur)
//         {
//             num--;
//             cursivelyReverse(cur->next);
//         }
//         if(num<0 && cur->val!=-1)
//         {//满足反转条件，进行反转
//            pre->next = cur;
//            pre = cur;
//            pre->next = nullptr;
//         }
//         return succ;
//     }
// };

// //递归改
// class Solution{
//     public:
//     ListNode* reverseKGroup(ListNode* head, int k)
//     {
//         ListNode* a, *b;
//         a=b= head;
//         for(int i=1;i<=k;i++)
//         {
//             if(b!=nullptr)b= b->next;
//             else return head;
//         }
//         //满足反转条件，进行反转
//         head = reverseN(head, k);
//         a->next = reverseKGroup(b, k);
//         return head;
//     }
//     ListNode* reverseN(ListNode* head, int n)
//     {// 反转头节点开始的N个节点，并返回新的头节点
//         ListNode* pre = nullptr, *cur = head;
//         while(n>0)
//         {
//             ListNode* nxt = cur->next;
//             cur->next = pre;
//             pre = cur;
//             cur = nxt;
//             n--;
//         }
//         head->next = cur;
//         return pre;
//     }
// };

//使用迭代的方法 O(1)空间复杂度的完成任务
class Solution{
    public:
    ListNode* reverseKGroup(ListNode* head, int k)
    {
        ListNode dummy = ListNode(-1);
        ListNode* p_pre=&dummy;
        ListNode* cur = head;//控制外层的遍历
        while(cur!=nullptr)
        {
            ListNode* tail = cur;
            for(int i=0;i<k;i++)
            {
                if(tail==nullptr)return dummy.next;
                tail=tail->next;
            }
            p_pre->next = reverseN(cur, k);
            p_pre = cur;
            cur = tail;
        }
        return dummy.next;
    }
    ListNode* reverseN(ListNode* head, int n)
    {// 反转头节点开始的N个节点，并返回新的头节点
        if(head==nullptr || head->next == nullptr)
        return head;
        ListNode* pre = nullptr, *cur = head;
        while(n>0)
        {
            ListNode* nxt = cur->next;
            cur->next = pre;
            pre = cur;
            cur = nxt;
            n--;
        }
        head->next = cur;
        return pre;
    }
};

ListNode* createList(int a, int b)
{
    ListNode* head = new ListNode(a);
    ListNode* cur = head;
    for(int i=a+1; i<=b;i++)
    {
        cur->next = new ListNode(i);
        cur = cur->next;
    }
    return head;
}
int main()
{
    ListNode* head = createList(1, 5);
    Solution s;
    s.reverseKGroup(head, 2);
    return 0;
}