#include<vector>
#include<unordered_map>
using namespace std;

/*
    不要对没有初始化的数组进行下表操作

    注意这里要：将被挡住的或者平行的后面的元素出栈
    平行的也就是相等大小的也要出栈
*/

class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
          vector<int> stack;
          unordered_map<int, int> hashmap;
          vector<int> res;
          for(int i=nums2.size()-1; i>=0; i--)
          {
            //将被挡住的或者平行的后面的元素出栈
              while(!stack.empty()&&nums2[i]>=stack.back())
              stack.pop_back(); 

            //判断是否有更大的元素
            if(!stack.empty())
            hashmap[nums2[i]]=stack.back();
            else
            {
                hashmap[nums2[i]]=-1;
            }
            stack.push_back(nums2[i]);
          }

        for(int i=0;i<nums1.size();i++)
        {
            res.push_back(hashmap[nums1[i]]);
        }  
        return res;
    }
};
int main()
{
    Solution s;
    vector<int> num1={4,1,2},num2={1,3,4,2};
    s.nextGreaterElement(num1, num2);
    return 0;
}