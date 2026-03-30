#include<vector>
using namespace std;

class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        int timeSum=0;
        int maxTime = tickets[k];
        for(int i= 0;i<tickets.size();i++)
        {
            if(i<=k)
                timeSum += min(tickets[i], maxTime);
            else
                timeSum += min(tickets[i], maxTime-1);
        }
        return timeSum;
    }
};
int main(){
    return 0;
}