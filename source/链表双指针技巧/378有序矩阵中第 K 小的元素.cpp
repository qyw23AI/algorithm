#include<queue>
#include<vector>
#include<iostream>
using namespace std;

class point{
            public:
            int val;
            int row;
            int col;
            point(int val, int row, int col):val(val), row(row), col(col){}
            bool operator<(const point& a) const
            {
                return this->val < a.val;
            }
            bool operator>(const point& a) const
            {
                return this->val > a.val;
            }
        };
//使用归并排序的方法 优先级队列
class Solution
{
    public:

    int kthSmallest(vector<vector<int>>& matrix, int k)
    {
        priority_queue<point, vector<point>, greater<point>> pq;
        int count = 0;
        int n = matrix.size();
        for(int i = 0; i < n; i++)
        {
            pq.push(point(matrix[i][0],i, 0));
        }
        while(count < k-1)
        {
            point top = pq.top();
            pq.pop();
            if(top.col < n-1){
                pq.push(point(matrix[top.row][top.col + 1],top.row, top.col+1));
            }
            count++;
        }
        return pq.top().val;
    }

};
