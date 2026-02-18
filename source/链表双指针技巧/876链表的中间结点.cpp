struct ListNode{
    int val;
    ListNode* next;
    ListNode():val(0), next(nullptr){}
    ListNode(int val): val(val), next(nullptr){}
    ListNode(int val, ListNode* n): val(val), next(n){ }
};

class Solution{
    public:
    ListNode* middleNode(ListNode * head)
    {
        ListNode* slow = head;
        ListNode* fast = head;
        if(head->next == nullptr)
        return head;
        while(fast && fast->next)
        {
            slow = slow->next;
            fast = fast->next->next;
            if(fast==nullptr || fast->next == nullptr)
            return slow;
        }
    }
};

int main()
{
    return 0;
}