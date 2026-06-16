/*
 * @lc app=leetcode.cn id=752 lang=cpp
 * @lcpr version=30403
 *
 * [752] 打开转盘锁
 *
 * https://leetcode.cn/problems/open-the-lock/description/
 *
 * algorithms
 * Medium (53.27%)
 * Likes:    709
 * Dislikes: 0
 * Total Accepted:    150K
 * Total Submissions: 281.6K
 * Testcase Example:  '["0201","0101","0102","1212","2002"]\n' +
  '"0202"\n' +
  '["8888"]\n' +
  '"0009"\n' +
  '["8887","8889","8878","8898","8788","8988","7888","9888"]\n' +
  '"8888"'
 *
 * 你有一个带有四个圆形拨轮的转盘锁。每个拨轮都有10个数字： '0', '1', '2', '3', '4', '5', '6', '7', '8',
 * '9' 。每个拨轮可以自由旋转：例如把 '9' 变为 '0'，'0' 变为 '9' 。每次旋转都只能旋转一个拨轮的一位数字。
 * 
 * 锁的初始数字为 '0000' ，一个代表四个拨轮的数字的字符串。
 * 
 * 列表 deadends 包含了一组死亡数字，一旦拨轮的数字和列表里的任何一个元素相同，这个锁将会被永久锁定，无法再被旋转。
 * 
 * 字符串 target 代表可以解锁的数字，你需要给出解锁需要的最小旋转次数，如果无论如何不能解锁，返回 -1 。
 * 
 * 
 * 
 * 示例 1:
 * 
 * 输入：deadends = ["0201","0101","0102","1212","2002"], target = "0202"
 * 输出：6
 * 解释：
 * 可能的移动序列为 "0000" -> "1000" -> "1100" -> "1200" -> "1201" -> "1202" -> "0202"。
 * 注意 "0000" -> "0001" -> "0002" -> "0102" -> "0202" 这样的序列是不能解锁的，
 * 因为当拨动到 "0102" 时这个锁就会被锁定。
 * 
 * 
 * 示例 2:
 * 
 * 输入: deadends = ["8888"], target = "0009"
 * 输出：1
 * 解释：把最后一位反向旋转一次即可 "0000" -> "0009"。
 * 
 * 
 * 示例 3:
 * 
 * 输入: deadends = ["8887","8889","8878","8898","8788","8988","7888","9888"],
 * target = "8888"
 * 输出：-1
 * 解释：无法旋转到目标数字且不被锁定。
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * 1 <= deadends.length <= 500
 * deadends[i].length == 4
 * target.length == 4
 * target 不在 deadends 之中
 * target 和 deadends[i] 仅由若干位数字组成
 * 
 * 
 */

// @lc code=start
#include<vector>
#include<queue>
#include<unordered_set>
#include<string>
using namespace std;

class Solution {
public:
    int openLock(vector<string>& deadends, string target) {
        //将deadends记录到hash集合中，这样之后获得邻居时就，不返回记录到其中的状态
        unordered_set<string> deadset;
        //记录访问过的状态
        unordered_set<string> visit;
        for(auto &e: deadends){
            deadset.insert(e);
        }
        string start = "0000";
        queue<string> q;
        q.push(start);
        int step =0;
        while(!q.empty()){
            int sz = q.size();
            for(int i=0;i<sz;i++){
                string cur = q.front();
                q.pop();
                visit.insert(cur);
                if(cur == target){
                    return step;
                }
                for(auto & e: getNeighbors(cur, deadset)){
                    if(!visit.count(e))
                    q.push(e);
                }
            }
            step++;
        }
        return -1;
    }
    vector<string> getNeighbors(string & lock, unordered_set<string> & deadset){
        /*
            返回不会被锁住的下一层的所有状态
            注意：
                每次旋转只能旋转一位数字，也就是1->2，不能跨越太大，总计n<=8种情况
        */
       vector<string> neighbors;
        for(int i=0;i<4;i++){
            //四个位置，逐一向上拨，或者向下拨
            string new_up = lock;
            string new_down = lock;
            if(new_up[i]-'0' +1 <= 9){
                new_up[i] = char(new_up[i] -'0' +1 );
            }else{
                new_up[i]= '0' ;
            }
            //如果new_up在锁定名单上的话，就不加入进去，反之加入
            if(!deadset.count(new_up))
            neighbors.push_back(new_up);
            if (new_down[i]-'0' -1>=0)
            {
                new_down[i] =  char(new_down[i] -'0' -1) ;
            }else{
                new_down[i] = '9';
            }
            if(!deadset.count(new_down))
            neighbors.push_back(new_down);
        }
        return neighbors;
    }
};
// @lc code=end



/*
// @lcpr case=start
// ["0201","0101","0102","1212","2002"]\n"0202"\n
// @lcpr case=end

// @lcpr case=start
// ["8888"]\n"0009"\n
// @lcpr case=end

// @lcpr case=start
// ["8887","8889","8878","8898","8788","8988","7888","9888"]\n"8888"\n
// @lcpr case=end

 */

