#include<vector>
#include<algorithm>
using namespace std;

/*
    将car进行位置排序
*/
class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int,float>> cars(position.size());
        for(int i=0;i<position.size();i++)
        {
            cars[i].first=position[i];
            cars[i].second=speed[i];
        }
        //默认使用pair的first进行排序
        sort(cars.begin(),cars.end());
        
        //将速度转为到达终点的时间
        for(int i=0;i<cars.size();i++)
        {
            cars[i].second = (target - cars[i].first)/cars[i].second;
        }

        vector<float> v_stk;
        for(int i=0;i<cars.size();i++)
        {
            while(!v_stk.empty()&&cars[i].second>=v_stk.back())
            v_stk.pop_back();
            v_stk.push_back(cars[i].second);
        }
        return v_stk.size();
    }
};
int main()
{
    Solution s;
    vector<int> position={10,8,0,5,3} , speed = {2,4,1,1,3};
    int target =12;
    s.carFleet(target,position, speed);
    return 0;
}