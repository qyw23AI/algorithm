#include<vector>
#include<queue>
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
using namespace std;
struct State
{
    int node;
    //从起点s 到当前 node 节点的最小路径权重和
    int distFromStart;
    State(int _node, int _distFromStart)
        : node(_node), distFromStart(_distFromStart){}
};

//使用priority_queue的默认方式less也就是<，自定义比较器，使得 distFromStart 较小的 State 先出队
struct MyCompare{
    bool operator()(const State& a,const State& b)const{
        return a.distFromStart > b.distFromStart;
        //大的下沉
    }
};
vector<int> dijkstra(Graph& graph, int src){
    //记录从起点src到其他节点的最小路径权重和
    vector<int> distTo(graph.size(), __INT_MAX__);
    priority_queue<State, vector<State>, MyCompare> pq;

    pq.emplace(src, 0);
    distTo[src] = 0;

    while(!pq.empty()){
        //出队
        State state = pq.top();
        pq.pop();
        int curNode = state.node;
        int curDistFromStart = state.distFromStart;
        // 进行剪枝，防止重复遍历
        if(distTo[curNode]<curDistFromStart){
            continue;
        }
        for(Edge &e : graph.neighbors(curNode)){
            int nextNode = e.to;
            int nextDistFromStart = curDistFromStart + e.weight;
            if(distTo[nextNode]<=nextDistFromStart){
                continue;
            }
            pq.emplace(nextNode, nextDistFromStart);
            distTo[nextNode]=nextDistFromStart;
        }
    }
    return distTo;
}