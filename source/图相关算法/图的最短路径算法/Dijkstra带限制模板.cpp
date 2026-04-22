#include<vector>
#include<queue>
using namespace std;

struct Edge{
        int to;
        int weight;
        Edge(int _to, int _weight):to(_to), weight(_weight){}
    };
class Graph {
public:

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

struct State{
    int node;
    int distFromStart;
    int edgesFromStart;
    State(int _node, int _distFromStart, int _edgesFromStart)
        : node(_node), distFromStart(_distFromStart), edgesFromStart(_edgesFromStart){}
};

struct Mycompare{
    bool operator()(const State& a,const State& b)const{
        return a.distFromStart > b.distFromStart; //大的下沉，小根堆
    }
};

// 求最小权重路径，并且要保证边数不超过k。
vector<vector<int>> dijkstra(Graph& graph, int src ,int k){
    //使用二维数组进行存放权重,行表示节点，列表示经过几条边达到节点
    vector<vector<int>> distTo(graph.size(),vector<int>(k+1,__INT_MAX__));
    //使用优先级队列实现贪心的BFS，需要同时维护从起点到当前节点的权重和边数
    priority_queue<State, vector<State>, Mycompare> pq;
    distTo[src][0]=0;
    pq.emplace(src,0,0);
    while(!pq.empty()){
        State state = pq.top();
        pq.pop();
        int curNode = state.node;
        int curDistFromStart = state.distFromStart;
        int curEdgesFromStart = state.edgesFromStart;
        if(distTo[curNode][curEdgesFromStart]<curDistFromStart){
            continue;
        }
        for(Edge & e: graph.neighbors(curNode)){
            int nextNode = e.to;
            int nextDistFromStart = e.weight + curDistFromStart;
            int nextEdgeFromStart = curEdgesFromStart + 1;
            //入队剪枝
            if(nextEdgeFromStart > k||distTo[nextNode][nextEdgeFromStart]<=nextDistFromStart){
                continue;
            }
            //入队，并维护最小路径
            pq.emplace(nextNode, nextDistFromStart, nextEdgeFromStart);
            distTo[nextNode][nextEdgeFromStart]=nextDistFromStart;
        }
    }
    return distTo;
}