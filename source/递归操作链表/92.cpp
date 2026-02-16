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

// 使用递归完成反转链表, 交换对称位置的节点值
class Solution {
public:
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if(count==0)
        {
            frontPoint=head;
            count = ceil(( right - left )/2.0); 
        }
        //终止条件
        if(right<1)
        {
            return nullptr;
        }            
        //前序位置，前向移动
        if(left>1)
        {
            frontPoint = frontPoint->next;
        }   
        //深入下一层
        if(head)
        reverseBetween(head->next,--left ,--right);
        //处理当前层
        if(count>0)
        {
            swap(frontPoint->val, head->val);
            frontPoint = frontPoint->next;
            count--;
        }
        return head; 
    }

private:
ListNode* frontPoint;
int count=0;
};

int main()
{
    Solution s;
    ListNode* list = new ListNode(1);
    ListNode* cur = list ;
    for(int i=2;i<5;i++)
    {
        cur->next = new ListNode(i);
        cur = cur->next;
    }
    s.reverseBetween(list, 1, 4);
    // ListNode* list = new ListNode(3);
    // list->next = new ListNode(5);
    // s.reverseBetween(list,1,2);
    return 0;
}