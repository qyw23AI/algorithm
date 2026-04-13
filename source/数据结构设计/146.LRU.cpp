/*
 * @lc app=leetcode.cn id=146 lang=cpp
 * @lcpr version=
 *
 * [146] LRU 缓存
 *
 * https://leetcode.cn/problems/lru-cache/description/
 *
 * algorithms
 * Medium (55.36%)
 * Likes:    3772
 * Dislikes: 0
 * Total Accepted:    1.1M
 * Total Submissions: 1.9M
 * Testcase Example:  '["LRUCache","put","put","get","put","get","put","get","get","get"]\n' +
  '[[2],[1,1],[2,2],[1],[3,3],[2],[4,4],[1],[3],[4]]'
 *
 * 请你设计并实现一个满足  LRU (最近最少使用) 缓存 约束的数据结构。
 * 
 * 实现 LRUCache 类：
 * 
 * 
 * 
 * 
 * LRUCache(int capacity) 以 正整数 作为容量 capacity 初始化 LRU 缓存
 * int get(int key) 如果关键字 key 存在于缓存中，则返回关键字的值，否则返回 -1 。
 * void put(int key, int value) 如果关键字 key 已经存在，则变更其数据值 value ；如果不存在，则向缓存中插入该组
 * key-value 。如果插入操作导致关键字数量超过 capacity ，则应该 逐出 最久未使用的关键字。
 * 
 * 
 * 函数 get 和 put 必须以 O(1) 的平均时间复杂度运行。
 * 
 * 
 * 
 * 
 * 
 * 示例：
 * 
 * 输入
 * ["LRUCache", "put", "put", "get", "put", "get", "put", "get", "get", "get"]
 * [[2], [1, 1], [2, 2], [1], [3, 3], [2], [4, 4], [1], [3], [4]]
 * 输出
 * [null, null, null, 1, null, -1, null, -1, 3, 4]
 * 
 * 解释
 * LRUCache lRUCache = new LRUCache(2);
 * lRUCache.put(1, 1); // 缓存是 {1=1}
 * lRUCache.put(2, 2); // 缓存是 {1=1, 2=2}
 * lRUCache.get(1);    // 返回 1
 * lRUCache.put(3, 3); // 该操作会使得关键字 2 作废，缓存是 {1=1, 3=3}
 * lRUCache.get(2);    // 返回 -1 (未找到)
 * lRUCache.put(4, 4); // 该操作会使得关键字 1 作废，缓存是 {4=4, 3=3}
 * lRUCache.get(1);    // 返回 -1 (未找到)
 * lRUCache.get(3);    // 返回 3
 * lRUCache.get(4);    // 返回 4
 * 
 * 
 * 
 * 
 * 提示：
 * 
 * 
 * 1 <= capacity <= 3000
 * 0 <= key <= 10000
 * 0 <= value <= 10^5
 * 最多调用 2 * 10^5 次 get 和 put
 * 
 * 
 */
#include<list>
#include<unordered_map>
using namespace std;

// @lc code=start
class LRUCache {
    private:
        list<std::pair<int, int>> cache;
        unordered_map<int, std::list<std::pair<int, int>>::iterator> map;
        int cap=0;
    //删除某个节点
    int removeNode(int key){
        if(!map.count(key))
        return -1;
        int val = map[key]->second;
        //删除缓存
        cache.erase(map[key]);
        //删除索引
        map.erase(key);
        return val;
    }
    //加到末尾
    void addLast(int key, int val){
        cache.push_back(pair<int,int>(key, val));
        map[key] = cache.end();
    }
    //删除首部节点，即最久未使用
    void removeFirst(){
        int key = cache.front().first;
        cache.pop_front();
        map.erase(key);
    }
    //
    public:
    LRUCache(int capacity) {
        this->cap = capacity;
    }
    
    int get(int key) {
        //判断是否有，无返回-1
        if(!map.count(key)){
            return -1;
        }
        //有则返回val，并移动到末尾
        int val = removeNode(key);
        addLast(key, val);
        return val;
    }
    
    void put(int key, int value) {
        //判断是否有，有，移出目标节点，再插入新节点到末尾
        if(map.count(key)==1){
            removeNode(key);
            addLast(key, value);
            return ;
        }
        //无，判断是否满，满，移出首位，再插入到末尾；未满,直接插入到末尾
        if(cache.size()==cap){
            removeFirst();
            addLast(key, value);
        }else{
            addLast(key, value);
        }
        return ;
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */
// @lc code=end
int main(){
    LRUCache lRUCache = LRUCache(2);
    lRUCache.put(1, 1); // 缓存是 {1=1}
    lRUCache.put(2, 2); // 缓存是 {1=1, 2=2}
    lRUCache.get(1);    // 返回 1
    lRUCache.put(3, 3); // 该操作会使得关键字 2 作废，缓存是 {1=1, 3=3}
    lRUCache.get(2);    // 返回 -1 (未找到)
    lRUCache.put(4, 4); // 该操作会使得关键字 1 作废，缓存是 {4=4, 3=3}
    lRUCache.get(1);    // 返回 -1 (未找到)
    lRUCache.get(3);    // 返回 3
    lRUCache.get(4);    // 返回 4
    return 0;
}


/*
// @lcpr case=start
// ["LRUCache","put","put","get","put","get","put","get","get","get"]\n[[2],[1,1],[2,2],[1],[3,3],[2],[4,4],[1],[3],[4]]\n
// @lcpr case=end

 */

