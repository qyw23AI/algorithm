#include<iostream>
#include<vector>
#include<unordered_map>

using namespace std;
// Definition for singly-linked list.

struct ListNode{
    int val;
    ListNode * next;
    ListNode():val(0) , next(nullptr){}
    ListNode(int x): val(x), next(nullptr){}
    ListNode(int x, ListNode * n) : val(x), next(n){}
};

// two point

// class Solution{
//     public:
//     ListNode* mergeKlists(vector<ListNode*>& lists)
//     {
//         if(lists.size()==0)
//         return nullptr;

//         while(lists.size()>1)
//         {
//             ListNode* dummy = new ListNode(-1);
//             ListNode* cur = dummy;
//             ListNode* p1 ; ListNode* p2;
//             p1 = lists.back(); 
//             lists.pop_back();
//             p2 = lists.back();
//             lists.pop_back();
//             while(p1!=nullptr && p2!=nullptr)
//             {
//                 ListNode * temp = nullptr;
//                 if(p1->val > p2->val)
//                 {
//                     cur->next = p1;
//                     cur = cur->next;
//                     temp = p1;
//                     p1 = p1->next;
//                 }
//                 else
//                 {
//                     cur->next = p2;
//                     cur = cur->next;
//                     temp= p2;
//                     p2 = p2->next;
//                 }
//                 temp->next = nullptr;
//             }
//             if(p1!=nullptr)
//             {
//                 cur->next = p1;
//             }
//             else
//             {
//                 cur->next = p2;
//             }
//             lists.push_back(dummy->next);
//         }
//         return lists.back();
//     }
// };

int main(){
    unordered_map<int , int> hashmap;
    
    return 0;
}