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
//官方解法 

// class Solution {
// public:
//     ListNode* frontPoint;
//     bool recursivelyCheck(ListNode* curNode)
//     {   
//         if(curNode != nullptr)
//         {
//             //处理是后序位置，所以先进行深入到下一层，直到最深部
//             if(!recursivelyCheck(curNode->next))
//             {
//                 return false;
//             }
//             //到达最后位置，开始处理当前层
//             if(curNode->val != frontPoint->val)
//             {
//                 return false;
//             }
//             frontPoint = frontPoint->next;
//         }
//         return true;
//     }
//     bool isPalindrome(ListNode* head) {
//         frontPoint = head;
//         return recursivelyCheck(head);
//     }
// };

//优化逻辑，贴合模板 
class Solution {
    ListNode* left; // 指向链表左侧的指针

public:
    bool isPalindrome(ListNode* head) {
        left = head;
        return check(head);
    }

private:
    bool check(ListNode* right) {
        // 1. 终止条件 (Base Case)：到达链表末尾，说明之前的部分都匹配
        if (right == nullptr) {
            return true;
        }

        // 2. 下探 (Drill Down)：递归直到链表尾部
        // 我们利用递归栈，“先深后处理”，实现后序遍历
        if (!check(right->next)) {
            return false;
        }

        // 3. 当前层逻辑 (Current Level Logic)：
        // 当递归开始“回溯”时，right 实际上是从尾部向头部移动
        // 而 left 是在代码里手动向后移动
        if (right->val != left->val) {
            return false;
        }

        // 4. 状态更新：左指针右移一位，为上一层递归的比较做准备
        left = left->next;
        
        return true;
    }
};