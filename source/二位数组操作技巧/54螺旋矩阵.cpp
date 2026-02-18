#include<vector>
using namespace std;
// class Solution {
// public:
//     vector<int> spiralOrder(vector<vector<int>>& matrix) {
//         int m = matrix.size(), n = matrix[0].size();
//         int up=0, down= m-1, left=0,right= n-1;
//         vector<int> res;
//         while(res.size()<m*n)
//         {
//             //从边界向右遍历矩阵
//             for(int j=left;j<=right;j++)
//             {
//                 res.push_back(matrix[up][j]);     
//             }
//             up++;
//             if(up>down)break;
//             //从边界向下遍历
//             for(int i=up;i<=down;i++)
//             {
//                 res.push_back(matrix[i][right]);
//             }
//             right--;
//             if(left>right)break;
//             //边界向左遍历
//             for(int j=right;j>=left;j--)
//             {
//                 res.push_back(matrix[down][j]);
//             }
//             down--;
//             //向上遍历
//             for(int i=down;i>=up;i--)
//             {
//                 res.push_back(matrix[i][left]);
//             }
//             left++;
//         }
//         return res;
//     }
// };

//明确边界判断
//左右遍历会导致上下边界收缩
//上下遍历会导致左右边界收缩
//口诀：左右判上下， 上下判左右边界
class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m = matrix.size(), n = matrix[0].size();
        int upper_bound = 0, lower_bound = m - 1;
        int left_bound = 0, right_bound = n - 1;
        vector<int> res;
        // res.size() == m * n 则遍历完整个数组
        while (res.size() < m * n) {
            if (upper_bound <= lower_bound) {
                // 在顶部从左向右遍历
                for (int j = left_bound; j <= right_bound; j++) {
                    res.push_back(matrix[upper_bound][j]);
                }
                // 上边界下移
                upper_bound++;
            }
            
            if (left_bound <= right_bound) {
                // 在右侧从上向下遍历
                for (int i = upper_bound; i <= lower_bound; i++) {
                    res.push_back(matrix[i][right_bound]);
                }
                // 右边界左移
                right_bound--;
            }
            
            if (upper_bound <= lower_bound) {
                // 在底部从右向左遍历
                for (int j = right_bound; j >= left_bound; j--) {
                    res.push_back(matrix[lower_bound][j]);
                }
                // 下边界上移
                lower_bound--;
            }
            
            if (left_bound <= right_bound) {
                // 在左侧从下向上遍历
                for (int i = lower_bound; i >= upper_bound; i--) {
                    res.push_back(matrix[i][left_bound]);
                }
                // 左边界右移
                left_bound++;
            }
        }
        return res;
    }
};