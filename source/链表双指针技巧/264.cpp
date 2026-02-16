#include<iostream>
#include<vector>
#include<queue>
#include<unordered_set>
using namespace std;

class Solution{
    public:

    //使用 二叉堆以及哈希集合获取

    //     int nthUglyNumber(int n) {
    //         unordered_set<long> hashset;
    //         pair result = hashset.insert(1);
    //         priority_queue<long,vector<long>,greater<long>> pq;
    //         pq.push(1);
    //         long count = 0;
    //         long target = pq.top();
    //         long a2 = 2 ;
    //         long b3 = 3 ;
    //         long c5 = 5 ;
            
    //         while(count < n)
    //         {
    //             count++;
    //             target = pq.top();
    //             a2 = target * 2;
    //             b3 = target * 3;
    //             c5 = target * 5;
    //             result = hashset.insert(a2);    
    //             if(result.second)
    //             {
    //                 pq.push(a2);
    //             }
    //             result = hashset.insert(b3);
    //             if(result.second)
    //             {
    //                 pq.push(b3);
    //             }
    //             result = hashset.insert(c5);
    //             if(result.second)
    //             {
    //                 pq.push(c5);
    //             }
    //             pq.pop();
                
    //         }
    //     return target;
    // }

    //三指针法获取最小加入的丑数 + 错误使用hashset进行判断       
    //     int nthUglyNumber(int n) {
    //     int count = 0;
    //     vector<long> ugly;
    //     ugly.push_back(1);
    //     int to2 = 0;
    //     int to3 = 0;
    //     int to5 = 0;

    //     unordered_set<long> hashset;
    //     pair result = hashset.insert(1);
    //     while(count < n)
    //     {
    //         long m = min(ugly[to2]*2, min(ugly[to3]*3, ugly[to5]*5));
    //         m == ugly[to2] * 2 ? to2++ : m == ugly[to3]*3? to3++: to5++ ;
    //         result = hashset.insert(m);
    //         if(result.second)
    //         {
    //             ugly.push_back(m);
    //             count++;
    //         }
            
    //     }
    //     return ugly[n-1];
    // }

    //未解决错误重复的情况
    //     int nthUglyNumber(int n) {
    //     int count = 0;
    //     vector<long> ugly;
    //     ugly.push_back(1);
    //     int to2 = 0;
    //     int to3 = 0;
    //     int to5 = 0;

    //     while(count < n)
    //     {
    //         long m = min(ugly[to2]*2, min(ugly[to3]*3, ugly[to5]*5));
    //         m == ugly[to2] * 2 ? to2++ : m == ugly[to3]*3? to3++: to5++ ;
    //         ugly.push_back(m);
    //         count++;
    //     }
    //     return ugly[n-1];
    // }

    //相同的数就直接同时进行了指针移动
    int nthUglyNumber(int n) {
        vector<int> dp(n + 1);
        dp[1] = 1;
        int p2 = 1, p3 = 1, p5 = 1;
        for (int i = 2; i <= n; i++) {
            int num2 = dp[p2] * 2, num3 = dp[p3] * 3, num5 = dp[p5] * 5;
            dp[i] = min(min(num2, num3), num5);
            if (dp[i] == num2) {
                p2++;
            }
            if (dp[i] == num3) {
                p3++;
            }
            if (dp[i] == num5) {
                p5++;
            }
        }
        return dp[n];
    }
};

int main()
{
    Solution s;
    s.nthUglyNumber(10);
    return 0;
}