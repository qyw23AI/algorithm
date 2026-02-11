#include<iostream>
#include <vector>
using namespace std;


// Definition for singly-linked list.

struct ListNode {
      int val;
      ListNode *next;
      ListNode() : val(0), next(nullptr) {}
      ListNode(int x) : val(x), next(nullptr) {}
      ListNode(int x, ListNode *next) : val(x), next(next) {}
  };
 
// 史一样的解答

// class Solution{
// public:
//     ListNode * mergeLink(ListNode * list1 , ListNode * list2)
//     {
//         ListNode * cur = new ListNode();
//         ListNode * target = new ListNode();
//         cur = list1 ;
//         if(list2 == nullptr)
//         {
//             return list1;
//         }
//         else
//         { 
//             target->next = list2;
//             for( ; cur!= nullptr; cur=cur->next)
//             {
                
//                 for( ; target->next!=nullptr; target=target->next)
//                 {
//                     //compare and  change target 
//                     if(target->next->val >= cur->val){
//                         break;
//                     }
//                 }
//                 // merge 
//                 ListNode * insert_node = new ListNode(cur->val, cur->next);
//                 insert_node->next = target->next;
//                 target->next = insert_node;
                
//             }

//         }
//             return target;
        
//     }
    

// };


// 双指针解答
class Solution
{
    public:
    ListNode* mergeTwoList(ListNode* list1, ListNode* list2)
    {
        //create a flag and a shaobing 
        ListNode* dummy = new ListNode(-1);
        ListNode* cur   = dummy;
        // two point
        ListNode* p1= list1;
        ListNode* p2= list2;
        while( p1!= nullptr & p2!= nullptr)
        {
            if(p1->val <= p2->val)
            {
                cur->next = p1;
                cur = cur->next;
                p1 = p1->next;
            }
            else
            {
                cur->next = p2;
                cur = cur->next;
                p2 = p2->next;
            }
        }
        if(p1!=nullptr)
        cur->next = p1;
        else if(p2!=nullptr)
        cur->next = p2;

        return dummy->next;
    }
};

class Solution2
{
private:
    /* data */
public:

};


// 辅助函数：通过数组创建链表
ListNode* createList(vector<int> nums) {
    if (nums.empty()) return nullptr;
    ListNode* head = new ListNode(nums[0]);
    ListNode* cur = head;
    for (int i = 1; i < nums.size(); i++) {
        cur->next = new ListNode(nums[i]);
        cur = cur->next;
    }
    return head;
}

// 辅助函数：打印链表
void printList(ListNode* head) {
    while (head) {
        cout << head->val << (head->next ? " -> " : "");
        head = head->next;
    }
    cout << endl;
}

void test1() {
    Solution s; // 实例化对象
    
    // 准备数据
    ListNode* l1 = createList({1, 2, 4});
    ListNode* l2 = createList({1, 3, 4});
    
    cout << "链表 1: "; printList(l1);
    cout << "链表 2: "; printList(l2);
    
    // 执行合并
    ListNode* result = s.mergeTwoList(l1, l2);
    
    cout << "合并后: "; printList(result);
}

int main() {
    test1();
    return 0;
}