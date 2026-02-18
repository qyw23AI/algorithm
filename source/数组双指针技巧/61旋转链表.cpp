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
    ListNode* rotateRight(ListNode* head, int k) {
        if(head==nullptr)
        return head;

        ListNode *serch=head;
        int c_head=0, c_serch=0;
        while(serch->next!=nullptr)
        {
            serch=serch->next;
            c_serch++;
        }
        //头尾相连
        serch->next =head;
        int count=c_serch+1;//节点总数
        int res = k % count;//原头部在循环中的序号
        int c_newhead = count - res; //获得新头部需要的移动步数
        while(c_head<c_newhead-1)
        {
            head = head->next;
            c_head++;
        }
        ListNode* newhead = head->next;
        head->next = nullptr;

        return newhead;
    }
};