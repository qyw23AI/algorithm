#include<vector>
using namespace std;

/*
    将二维数组，即矩阵看作一维数组进行操作

    彻底进行一维索引转变
    然后按照空间复杂度有两种方法进行操作
    O(1)的方法：仿照151的翻转法，原地修改
    O(mn)的方法：直接将二维赋值给一维数组索引计算出的二维的位置
*/
class Solution {
public:
    vector<vector<int>> shiftGrid(vector<vector<int>>& grid, int k) {
        int m = grid.size(), n = grid[0].size();
        vector<vector<int>> ret(m, vector<int>(n));
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                int index1 = (i * n + j + k) % (m * n);
                ret[index1 / n][index1 % n] = grid[i][j];
            }
        }
        return ret;
    }
};

// class Solution {
// public:
//     vector<vector<int>> shiftGrid(vector<vector<int>>& grid, int k) {
//         // 把二维 grid 抽象成一维数组
//         int m = grid.size(), n = grid[0].size();
//         int mn = m * n;
//         k = k % mn;
//         // 先把最后 k 个数翻转
//         reverse(grid, mn - k, mn - 1);
//         // 然后把前 mn - k 个数翻转
//         reverse(grid, 0, mn - k - 1);
//         // 最后把整体翻转
//         reverse(grid, 0, mn - 1);

//         return grid;
//     }

//     // 通过一维数组的索引访问二维数组的元素
//     int get(vector<vector<int>>& grid, int index) {
//         int n = grid[0].size();
//         int i = index / n, j = index % n;
//         return grid[i][j];
//     }

//     // 通过一维数组的索引修改二维数组的元素
//     void set(vector<vector<int>>& grid, int index, int val) {
//         int n = grid[0].size();
//         int i = index / n, j = index % n;
//         grid[i][j] = val;
//     }

//     // 翻转一维数组的索引区间元素
//     void reverse(vector<vector<int>>& grid, int i, int j) {
//         while (i < j) {
//             int temp = get(grid, i);
//             set(grid, i, get(grid, j));
//             set(grid, j, temp);
//             i++;
//             j--;
//         }
//     }
// };