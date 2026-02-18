#include<vector>
#include<algorithm>
using namespace std;

class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        //对称, i<j 的元素和它们的对称元素进行交换
        for(int i=0;i<matrix.size();i++)
        {
            for(int j=0;j<matrix[0].size();j++)
            {
                if(i<j)
                swap(matrix[i][j], matrix[j][i]);
            }
        }
        //翻转行
        for(int i=0;i<matrix.size();i++)
        {
            reverse(matrix.begin(),matrix.end());
        }
    }
};