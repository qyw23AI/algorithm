/*
 * @lc app=leetcode.cn id=773 lang=cpp
 * @lcpr version=30403
 *
 * [773] 滑动谜题
 *
 * https://leetcode.cn/problems/sliding-puzzle/description/
 *
 * algorithms
 * Hard (70.79%)
 * Likes:    376
 * Dislikes: 0
 * Total Accepted:    48.2K
 * Total Submissions: 68K
 * Testcase Example:  '[[1,2,3],[4,0,5]]\n[[1,2,3],[5,4,0]]\n[[4,1,2],[5,0,3]]'
 *
 * 在一个 2 x 3 的板上（board）有 5 块砖瓦，用数字 1~5 来表示, 以及一块空缺用 0 来表示。一次 移动 定义为选择 0
 * 与一个相邻的数字（上下左右）进行交换.
 * 
 * 最终当板 board 的结果是 [[1,2,3],[4,5,0]] 谜板被解开。
 * 
 * 给出一个谜板的初始状态 board ，返回最少可以通过多少次移动解开谜板，如果不能解开谜板，则返回 -1 。
 * 
 * 
 * 
 * 示例 1：
 * 
 * 
 * 
 * 输入：board = [[1,2,3],[4,0,5]]
 * 输出：1
 * 解释：交换 0 和 5 ，1 步完成
 * 
 * 
 * 示例 2:
 * 
 * 
 * 
 * 输入：board = [[1,2,3],[5,4,0]]
 * 输出：-1
 * 解释：没有办法完成谜板
 * 
 * 
 * 示例 3:
 * 
 * 
 * 
 * 输入：board = [[4,1,2],[5,0,3]]
 * 输出：5
 * 解释：
 * 最少完成谜板的最少移动次数是 5 ，
 * 一种移动路径:
 * 尚未移动: [[4,1,2],[5,0,3]]
 * 移动 1 次: [[4,1,2],[0,5,3]]
 * 移动 2 次: [[0,1,2],[4,5,3]]
 * 移动 3 次: [[1,0,2],[4,5,3]]
 * 移动 4 次: [[1,2,0],[4,5,3]]
 * 移动 5 次: [[1,2,3],[4,5,0]]
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * board.length == 2
 * board[i].length == 3
 * 0 <= board[i][j] <= 5
 * board[i][j] 中每个值都 不同
 * 
 * 
 */

// @lc code=start
#include<vector>
#include<queue>
#include<string>
#include<unordered_set>
using namespace std;

class Solution {
public:
    int slidingPuzzle(vector<vector<int>>& board) {
        //记录目标字符串
        string target = "123450";
        queue<string> q;
        //将初始的棋盘字符串化以进行记录，初始的图的根节点
        string start;
        for(int i=0;i<board.size();i++){
            for(int j=0;j<board[0].size();j++){
                start += to_string(board[i][j]);
            }
        }
        q.push(start);
        //记录已经访问过的状态，使用一个hash集合来进行判断，如果已经存在集合中，就说明有访问过
        unordered_set<string> visit;
        //记录step也就是移动次数，每一层都表示到该层所需要的步数，也就是到达该层所有状态所需要的步数是一样的
        int step=0;
        while(!q.empty()){
            int sz = q.size();
            for(int i=0;i<sz;i++){
                string cur = q.front();
                q.pop();
                //判断当前层状态是否是目标值
                if(cur == target){
                    return step;
                }
                //进行标记追踪
                visit.insert(cur);
                //进行移动到相邻状态，也就是该状态的下一状态，将下一层状态都加入到队列中，方便之后进行下一层的判断
                for(auto &e : getNeighbors(cur)){
                    //判断是否有访问过，避免出现重复访问的问题
                    if(visit.count(e)){
                        continue;
                    }
                    q.push(e);
                }
            }
            step++;
        }
        //全部能访问的状态都访问了，但是没找到
        return -1;
    }
    vector<string> getNeighbors(string & board){
        //直接返回该状态的下一层状态的数组
        //1.获得0的索引位置
        int idx =0;
        for(int i=0;i<board.size();i++){
            if(board[i]=='0')
            idx = i;
        }
        //2.从预先编好的索引的对应邻居索引表读取邻居索引
        vector<vector<int>> neighbor_idx{
            {1,3},
            {0,2,4},
            {1,5},
            {0,4},
            {1,3,5},
            {2,4}
        };
        vector<int> neighbor_id = neighbor_idx[idx];
        //3.交换邻居和0的位置，并加入到neighbors数组中
        vector<string> neighbors;
        for(int i=0;i<neighbor_id.size();i++){
            string next = board;
            int next_id = neighbor_id[i];
            swap(next[next_id], next[idx]);
            neighbors.push_back(next);
        }
        return neighbors;
    }
};
// @lc code=end



/*
// @lcpr case=start
// [[1,2,3],[4,0,5]]\n
// @lcpr case=end

// @lcpr case=start
// [[1,2,3],[5,4,0]]\n
// @lcpr case=end

// @lcpr case=start
// [[4,1,2],[5,0,3]]\n
// @lcpr case=end

 */

