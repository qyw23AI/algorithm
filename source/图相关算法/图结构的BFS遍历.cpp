#include<vector>
#include<queue>
#include<iostream>
using namespace std;
class Graph {
public:
    struct Edge {
        int to;
        int weight;

        Edge(int to, int weight) {
            this->to = to;
            this->weight = weight;
        }
    };
    // 添加一条边（带权重）
    virtual void addEdge(int from, int to, int weight) = 0;

    // 删除一条边
    virtual void removeEdge(int from, int to) = 0;

    // 判断两个节点是否相邻
    virtual bool hasEdge(int from, int to) = 0;

    // 返回一条边的权重
    virtual int weight(int from, int to) = 0;

    // 返回某个节点的所有邻居节点和对应权重
    virtual vector<Edge> neighbors(int v) = 0;

    // 返回节点总数
    virtual int size() = 0;

    // 虚拟析构函数，确保子类正确释放资源
    virtual ~Graph() {}
};

//第一种：不计遍历步数的写法

//图的广度优先搜索还是一样的使用队列，但是由于可能成环，所以需要visited跳过已经遍历过的节点
// void bfs(Graph& graph ,int s){
//     //从节点s开始进行BFS
//     vector<bool> visited(graph.size(),false);
//     queue<int> q;
//     q.push(s);
//     visited[s]=true;
//     while(!q.empty()){
//         int cur = q.front();
//         q.pop();
//         for(Graph::Edge &e: graph.neighbors(cur)){
//             if(visited[e.to]){
//                 continue;
//             }
//             q.push(e.to);
//             visited[e.to]=true;
//         }
//     }
// }

//第二种：记录步数的写法,对于无权图，每条边权重都为1

// void bfs(Graph& graph, int s){
//     vector<bool> visited(graph.size(),false);
//     queue<int> q;
//     q.push(s);
//     visited[s]=true;
//     int step =1;
//     while (!q.empty())
//     {
//         int sz = q.size();
//         for(int i=0;i<sz;i++){
//             int cur = q.front();
//             q.pop();
//             cout<<"step:"<<step<<"cur"<<cur<<endl;
//             for(auto & e: graph.neighbors(cur)){
//                 if(visited[e.to]){
//                     continue;
//                 }
//                 q.push(e.to);
//                 visited[e.to]=true;
//             }
//         }
//         step++;
//     }
    
// }


//第三种： 适配加权图，节点自行维护 State 类，记录从 s 走来的遍历步数

class State{
    public:
    int node;
    int step;
    State(int node, int step):node(node),step(step){    }
};

void bfs(Graph& graph, int s){
    vector<bool> visited(graph.size(),false);
    queue<State> q;
    q.push(State(s, 1));
    visited[s]=true;

    while(!q.empty()){
        int cur = q.front().node;
        int step = q.front().step;
        q.pop();
        for(auto& e: graph.neighbors(cur)){
            if(visited[e.to]){
                continue;
            }
            q.push(State(e.to, step + 1));
            visited[e.to]=true;
        }
    }
}
