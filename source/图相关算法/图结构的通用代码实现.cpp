/*
    图的逻辑结构和具体实现是分开的
    逻辑上的：
    class Vertex{
    public:
        int id;
        vector<Vertex*> neighbors;
    }
    图的具体实现是
    邻接表、邻接矩阵
    //邻接表, 存储 x 的所有邻居节点
    vector<vector<int>> graph;
    //邻接矩阵
    //matrix[x][y] 记录x是否有一条指向y的边
    vector<vector<bool>> matrix;

    那么，为什么有这两种存储图的方式呢？肯定是因为他们有不同的适用场景。

注意分析两种存储方式的空间复杂度，
对于一幅有 V 个节点，E 条边的图，邻接表的空间复杂度是 O(V+E)O(V+E)，
而邻接矩阵的空间复杂度是 O(V2)O(V2)。

所以如果一幅图的 E 远小于 V^2（稀疏图），那么邻接表会比邻接矩阵节省空间，
反之，如果 E 接近 V^2（稠密图），二者就差不多了。

在后面的图算法和习题中，大多都是稀疏图，所以你会看到邻接表的使用更多一些。

邻接矩阵的最大优势在于，矩阵是一个强有力的数学工具，图的一些隐晦性质可以借助精妙的矩阵运算展现出来。不过本文不准备引入数学内容，所以有兴趣的读者可以自行搜索学习。

这也是为什么一定要把图节点类型转换成整数 id 的原因，不然的话你怎么用矩阵运算呢？
*/

/*
    邻接表和邻接矩阵实现图结构

    邻接表
    有向加权图：
    struct Edge{
        int to;
        int weight;
    };
    vector<vector<Edge>> graph;

    邻接矩阵
    有向加权图：
    vector<vector<int>> matrix;
    为0时，
    就是没有连接，为其它值时，就是连接权

    如果要实现无向图
    那就是等同于双向，同时将两个节点互相设置成彼此的邻居即可
*/

// 图结构的通用代码实现

/*  关于emplace_back的使用
    push_back 是“先造好再搬进去”，而 emplace_back 是“在里面直接造”。
记忆要点
push_back(Edge(1, 10))：先在外面创建一个临时对象，
    再把它拷贝/移动进容器，最后销毁外面那个临时的。
emplace_back(1, 10)：直接把构造函数需要的参数传给容器，
    在容器分配好的内存位置原地构造，省去了拷贝和销毁临时对象的开销。

结论
只要你是通过参数创建新对象存入容器，选 emplace_back 准没错，它更高效且代码更短。
*/

//邻接表 —— 有向加权图实现
#include<iostream>
#include<vector>
#include<stdexcept>
using namespace std;

class WeightedDigraph{
    public:
        //存储相邻节点及边的权重
        struct Edge{
            int to;
            int weight;

            Edge(int to, int weight){
                this->to = to;
                this->weight = weight;
            }
        };
    private:
        vector<vector<Edge>> graph;
    public:
    WeightedDigraph(int n){
        graph = vector<vector<Edge>>(n);
    }

    //增
    void addEdge(int from, int to, int weight){
        graph[from].emplace_back(to, weight);
    }
    //删，删除一条有向边，复杂度O(V)
    void removeEdge(int from, int to){
        for(auto it = graph[from].begin();it!=graph[from].end();it++){
            if(it->to == to){
                graph[from].erase(it);
                break;
            }
        }
    }
    //查，判断两个节点是否相邻，复杂度O(V)
    bool hasEdge(int from, int to){
        for(const auto& e : graph[from]){
            if(e.to==to){
                return true;
            }
        }
        return false;
    }
    //查，返回一条边的权重，复杂度 O(V)
    int weight(int from, int to){
        for(const auto& e:graph[from]){
            if(e.to == to){
                return e.weight;
            }
        }
    }
    //查，返回某个节点的所有邻居节点，复杂度O(V)
    const vector<Edge>& neighbors(int v){
        return graph[v];
    }
};
// int main(){
//     WeightedDigraph1 graph(3);
//     graph.addEdge(0,1,1);
//     graph.addEdge(1,2,2);
//     graph.addEdge(2,0,3);
//     graph.addEdge(2,1,4);

//     cout<< graph.hasEdge(0,1)<<endl;
//     cout<< graph.hasEdge(1,0)<<endl;

//     for(const auto& edge : graph.neighbors(2)){
//         cout<< "2 ->"<< edge.to<< ", wight:"<<edge.weight<<endl;
//     }

//     graph.removeEdge(0,1);
//     cout<<graph.hasEdge(0,1)<<endl;
    
//     return 0;
// }

//邻接矩阵，有向加权图的通用实现
// class WeightedDigraph{
//     public:
//      struct Edge{
//         int to;
//         int weight;
//         Edge(int to, int weight):to(to), weight(weight){}
//     };
//     private:
//         vector<vector<int>> matrix;
//     public:
//         WeightedDigraph(int n){
//             this->matrix =  vector<vector<int>>(n, vector<int>(n,0));
//         }
//         //增，O（1）
//         void addEdge(int from, int to, int weight){
//             matrix[from][to]=weight;
//         }
//         //删，O(1)
//         void removeEdge(int from, int to){
//             matrix[from][to] =0;
//         }
//         //查，判断两个节点是否相邻， O(1)
//         bool hasEdge(int from, int to){
//             return matrix[from][to]!=0;
//         }
//         //查，返回某条边的权重
//         int weight(int from, int to){
//             return matrix[from][to];
//         }
//         //查，返回某个节点的所有相邻节点
//         vector<Edge> neighbors(int v){
//             vector<Edge> res;
//             for(int i=0;i<matrix[v].size();i++){
//                 if(matrix[v][i]!=0){
//                     res.emplace_back(i, matrix[v][i]);
//                 }
//             }
//             return res;
//         }
// };

//无向加权图
class WeightedUnDigraph{
    private:
    WeightedDigraph graph;
    public:
    WeightedUnDigraph(int n):graph(n){
    }
    void addEdge(int from, int to, int weight){
        graph.addEdge(from,to,weight);
        graph.addEdge(to,from,weight);
    }
    void removeEdge(int from, int to){
        graph.removeEdge(from, to);
        graph.removeEdge(to,from);
    }
    bool hasEdge(int from, int to){
        return graph.hasEdge(from, to);
    }
    int weight(int from, int to){
        return graph.weight(from,to);
    }
    const vector<WeightedDigraph::Edge>& neighbors(int v) {
        return graph.neighbors(v);
    }
};

// int main() {
//     WeightedDigraph graph(3);
//     graph.addEdge(0, 1, 1);
//     graph.addEdge(1, 2, 2);
//     graph.addEdge(2, 0, 3);
//     graph.addEdge(2, 1, 4);

//     cout << boolalpha;
//     cout << graph.hasEdge(0, 1) << endl; // true
//     cout << graph.hasEdge(1, 0) << endl; // false

//     for (const auto& edge : graph.neighbors(2)) {
//         cout << "2 -> " << edge.to << ", weight: " << edge.weight << endl;
//     }
//     // 2 -> 0, weight: 3
//     // 2 -> 1, weight: 4

//     graph.removeEdge(0, 1);
//     cout << graph.hasEdge(0, 1) << endl; // false

//     return 0;
// }

int main() {
    WeightedUnDigraph graph(3);
    graph.addEdge(0, 1, 1);
    graph.addEdge(2, 0, 3);
    graph.addEdge(2, 1, 4);

    cout << boolalpha << graph.hasEdge(0, 1) << endl; // true
    cout << boolalpha << graph.hasEdge(1, 0) << endl; // true

    for (const auto& edge : graph.neighbors(2)) {
        cout << "2 <-> " << edge.to << ", weight: " << edge.weight << endl;
    }
    // 2 <-> 0, weight: 3
    // 2 <-> 1, weight: 4

    graph.removeEdge(0, 1);
    cout << boolalpha << graph.hasEdge(0, 1) << endl; // false
    cout << boolalpha << graph.hasEdge(1, 0) << endl; // false

    return 0;
}