#include<iostream>
#include<unordered_set>
using namespace std;

struct ListNode{
    int val;
    ListNode * next;
    ListNode():val(0) , next(nullptr){}
    ListNode(int x): val(x), next(nullptr){}
    ListNode(int x, ListNode * n) : val(x), next(n){}
};

class Solution{
    public:
        // ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        // // find and record c3
        // ListNode* c3 = headB;
        // ListNode * fastB = headB;
        // ListNode * slowB = headB;
        // bool merge = false; // recode the first merge
        // ListNode * specialA = headA;
                //先解决b链表被a链表包含的情况，这种无法用找中间成环链表的方式来找
        //         while(specialA)
        //         {
        //             if(specialA == headB)
        //             {
        //                 return specialA;
        //             }
        //             specialA = specialA->next;
        //         }
        //         while(!merge)
        //         {
        //             if(c3->next != nullptr)
        //             {
        //                 c3 = c3->next;
        //             }
        //             else
        //             {
        //                 c3->next = headA;
        //                 merge=true;
        //             }
                    
        //         }
        //         //find the cycle list point 
        //         while(fastB && fastB->next)
        //         {
        //             fastB = fastB->next->next;
        //             slowB = slowB->next;
        //             if(fastB == slowB)
        //             {
        //                 ListNode * intersec = headB;
        //                 while(true)
        //                 {
        //                     intersec = intersec->next;
        //                     slowB = slowB->next;
        //                     if(intersec == slowB)
        //                     {
        //                         c3->next =nullptr;
        //                         return intersec;
        //                     }
        //                 }
        //             }
        //         }
        //         c3->next = nullptr;
        //         return nullptr;
        // }

        ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) 
        {
            unordered_set<ListNode*> hashset;
            ListNode* p1 = headA;
            ListNode* p2 = headB;
            while(p1 || p2)
            {
                pair result1 = hashset.insert(p1);
                pair result2 = hashset.insert(p2);
                if(result1.second == false)
                return p1;
                if(result2.second == false)
                return p2;
                if(p1->next != nullptr)
                p1= p1->next;
                if(p2->next!= nullptr)
                p2 = p2->next;     
            }
            return nullptr;
        }

};

