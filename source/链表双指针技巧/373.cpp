#include<iostream>
#include<vector>
#include<queue>
using namespace std;


// 优先级队列 + 自定义类
class LinkFirst{
    public:
    int num1;
    int num2;
    int next_index;
    LinkFirst(int num1, int num2, int next_index):num1(num1),num2(num2), next_index(next_index){}
    bool operator> (const LinkFirst& b) const
    {
        return this->num1 + this->num2 > b.num1 + b.num2;
    }
};

class Solution {
public:
    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        priority_queue<LinkFirst, vector<LinkFirst>, greater<LinkFirst>> pq;
        //存入所有升序链表的第一个元素
        for(int i = 0; i < nums1.size() ;i++)
        {
            pq.emplace(nums1[i],nums2[0], 1);           
        }
        int count = 0;
        LinkFirst small_num(0, 0 ,0);
        vector<vector<int>> arr;
        while(count < k)
        {
            small_num = pq.top();
            pq.pop();
            arr.push_back(vector<int>{small_num.num1,small_num.num2});
            if(small_num.next_index < nums2.size())
                pq.emplace(small_num.num1, nums2[small_num.next_index], small_num.next_index+1);
            count++;
        }
        return arr;
    }
};