#include<vector>
using namespace std;

/*
    注意存储数据的类型，防止溢出，大于1e9就使用long比较好
    
    注意一些细节实现方法，二分搜索时的f(x)的实现一定要优化，否则极大影响时间复杂度
    正数除法向上取整：
    =（a + b - 1)/b
*/

class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int left =1, right = 1e9;
        int target =h;
        while (left<=right)
        {
            int mid = (right - left)/2 +left;
            // cout<<mid<<endl;
            if(eatHours(piles,mid)==target)
            {
                // cout<<"ok"<<endl;
                right = mid-1;
            }
            else if(eatHours(piles,mid)>target)
            {
                left = mid+1;
            }
            else if(eatHours(piles,mid)<target)
            {
                right = mid-1;
            }
            // cout<<"left:"<<left<<"right:"<<right<<endl;
        }
        return eatHours(piles,left)<=target?left:1e9+1;
        
    }
    //这里类型容易出错，最后导致溢出，无法得到正确答案
    long eatHours(vector<int>& piles, int k)
    {
        long hours =0;
        for(int i=0;i<piles.size();i++)
        {
            int pile= piles[i];
            hours += (pile + k -1)/k;
        }
        return hours;
    }
};

int main()
{
    Solution s;
    vector<int> arr={805306368,805306368,805306368};
    int ans = s.minEatingSpeed(arr ,1000000000);
    return 0;
}