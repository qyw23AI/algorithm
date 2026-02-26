#include<vector>
using namespace std;
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
struct ListNode{
    public:
    int val;
    ListNode* next;
    ListNode():val(0),next(nullptr){}
    ListNode(int val):val(val),next(nullptr){}
    ListNode(int val, ListNode* nxt):val(val), next(nxt){}
};
class Solution {
public:
    vector<int> nextLargerNodes(ListNode* head) {
        vector<int> list_array;
        while(head)
        {
            list_array.push_back(head->val);
            head= head->next;
        }
        vector<int> stk;
        vector<int> res(list_array.size(),0);
        for(int i= list_array.size()-1;i>=0;i--)
        {
            while(!stk.empty()&&list_array[i]>=stk.back())
            stk.pop_back();
            
            if(!stk.empty())
            res[i]=stk.back();
            
            stk.push_back(list_array[i]);

        }
        return res;
    }
};