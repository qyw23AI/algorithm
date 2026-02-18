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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* dummy =new ListNode(-1);  
        ListNode* cur = dummy;
        bool c = false;
        while(l1 || l2)
        {
            int sum = 0, num1 =0, num2 =0;
            if(l1)
            num1 = l1->val;
            if(l2)
            num2 = l2->val;
            if(c)
            {
                sum = num1 + num2 +1;
                c = false;
            }
            else
            {
                sum = num1 + num2;
            }
            if(sum >= 10)
            {
                sum %= 10;
                c = true;
            }
            cur->next = new ListNode(sum);
            cur = cur->next;
            if(l1)
            l1 = l1->next;
            if(l2)
            l2 = l2->next;
        }
        if(c)
        {
            cur->next = new ListNode(1);
            c = false;
        }
        return dummy->next;
    }

    //优化1：整合循环判断逻辑 

    // ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
    //     // 1. 栈上分配哨兵节点，无需 delete，自动回收
    //     ListNode dummy(0); 
    //     ListNode* cur = &dummy;
    //     int carry = 0; // 进位直接用 int 更加直观

    //     // 2. 将进位逻辑合并到循环条件中，消除循环后的 if(c) 判断
    //     while (l1 || l2 || carry) {
    //         int sum = carry;
            
    //         if (l1) {
    //             sum += l1->val;
    //             l1 = l1->next;
    //         }
    //         if (l2) {
    //             sum += l2->val;
    //             l2 = l2->next;
    //         }

    //         // 计算新的进位和当前位的值
    //         // 数学表达式：$sum = (v1 + v2 + carry)$
    //         carry = sum / 10;
    //         cur->next = new ListNode(sum % 10); // 结果节点必须用 heap，因为要返回给调用者
    //         cur = cur->next;
    //     }

    //     return dummy.next; // 注意：栈对象会在函数结束时销毁，但它指向的链表在堆上，是安全的
    // }

    //优化2：空间复杂度优化，原地修改，将空间复杂度降为O(1)
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* cur = l1;
        ListNode* prev = nullptr; // 关键：永远记录 cur 的前一个节点
        int carry = 0;

        // 阶段 1: 处理两个链表重叠的部分
        while (cur && l2) {
            int sum = cur->val + l2->val + carry;
            cur->val = sum % 10;
            carry = sum / 10;
            
            prev = cur;       // 记录前驱
            cur = cur->next;  // 推进 l1
            l2 = l2->next;    // 推进 l2
        }

        // 阶段 2: 如果 l2 比 l1 长，进行“嫁接”
        if (l2) {
            prev->next = l2; // 把 l1 的尾巴直接指向 l2 的当前节点
            cur = l2;        // 让 cur 继续指向当前处理的节点（现在是在原 l2 上了）
        }

        // 阶段 3: 处理剩余的进位 (Ripple Effect)
        // 只要还有进位，我们就需要继续处理
        while (carry > 0) {
            if (cur) {
                // 如果当前还有节点（无论是原 l1 的还是嫁接的 l2 的）
                int sum = cur->val + carry;
                cur->val = sum % 10;
                carry = sum / 10;
                
                prev = cur;
                cur = cur->next;
            } else {
                // 情况 C: 链表走完了，但还有进位（比如 99 + 1 = 100）
                // 必须新建一个节点
                prev->next = new ListNode(carry);
                carry = 0; // 进位处理完毕，跳出循环
            }
        }
        return l1;
    }
};