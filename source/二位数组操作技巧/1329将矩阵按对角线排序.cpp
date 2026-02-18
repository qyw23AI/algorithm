#include<vector>
#include<unordered_map>
#include<algorithm>
using namespace std;

/*
    数学特性 + hash表知识 + 排序知识
*/
class Solution {
public:
    vector<vector<int>> diagonalSort(vector<vector<int>>& mat) {
        unordered_map<int, vector<int>> diagonals;
        int m = mat.size(), n = mat[0].size();
        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                diagonals[i-j].push_back(mat[i][j]);
            }
        }
        // 对所有对角线的元素进行排序，降序排序，方便后面尾删
        for(auto & d: diagonals)
        {
            sort(d.second.begin(), d.second.end(), greater<int>());
        }
        for(int i = 0; i<m; i++)
        {
            for(int j = 0;j<n; j++)
            {
                vector<int> & diagonal = diagonals[i-j];
                mat[i][j]=diagonal.back();
                diagonal.pop_back();
            }
        }
        return mat;
    }
};