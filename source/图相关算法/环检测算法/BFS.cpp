/*
    BFS环检测的核心原理是： 不断剥离入度为 0 的节点。
    如果最后还有节点没被剥离，那些节点必然在环里或被环依赖，从而证明图中存在环
    放入队列中的节点就是被剥离的节点，记录被剥离的节点，最后和总节点比较一下，如果全部能被剥离，则不存在环
    */

#include<vector>
#include<queue>
using namespace std;

class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int>* graph = buildGraph(numCourses, prerequisites);
        vector<int> indegree(numCourses);
        //计算每个节点开始时的入度
        for(auto & e:prerequisites){
            int to = e[0];
            indegree[to]++;
        }
        queue<int> q;
        int count=0;
        //将入度为0的节点加入到队列中进行处理
        //记录处理的节点数 count
        for(int i=0;i<indegree.size();i++){
            if(indegree[i]==0){
                q.push(i);
                count++;
            }
        }
        while(!q.empty()){
            int cur = q.front();
            q.pop();
            //将入度为0的节点从图中去掉，删除对应邻居的入度
            for(auto & e : graph[cur]){
                indegree[e]--;
                if(indegree[e]==0){
                    q.push(e);
                    count++;
                }
            }
        }
        return count==numCourses;
    }

    // 建图函数
    vector<int>* buildGraph(int n, vector<vector<int>>& edges) {
        vector<int> * graph = new vector<int>[n];
        for(auto & edge : edges){
            int from = edge[1], to = edge[0];
            graph[from].push_back(to);
        }
        return graph;
    }
};