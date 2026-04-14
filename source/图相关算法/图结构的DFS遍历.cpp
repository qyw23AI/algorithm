/*
    图结构的遍历：
    唯一的区别是：可能存在环，所以需要标记遍历过的节点，避免死循环

    由于图结构的复杂性，可以细分为遍历图的节点、边、路径三种场景

    遍历图的节点和边时，需要visited数组在前序位置做标记，避免重复遍历
   遍历图的路径时，需要onPath数组在前序位置标记节点，后序位置撤销标记

*/

/*
    遍历所有节点，使用一维visited数组，记录下访问过的节点
    void traverse(const Graph& graph, int s, vector<bool>& visited){
        //base case
        if(s<0|| s>=graph.size()){
            return ;
        }
        if(visited[s]){
            return ;
        }
        visited[s]=true;
        cout<<"visit"<< s <<endl;
        for(const Graph::Edge &e:graph.neighbors){
            traverse(graph, e.to , visited);
        }
    }
    遍历所有边，使用二维visited数组，记录下访问过的边
    // 从起点 s 开始遍历图的所有边
void traverseEdges(const Graph& graph, int s, vector<vector<bool>>& visited) {
    // base case
    if (s < 0 || s >= graph.size()) {
        return;
    }
    for (const Graph::Edge& e : graph.neighbors(s)) {
      // 如果边已经被遍历过，则跳过
      if (visited[s][e.to]) {
        continue;
      }
      // 标记并访问边
      visited[s][e.to] = true;
      cout << "visit edge: " << s << " -> " << e.to << endl;
      traverseEdges(graph, e.to, visited);
    }
}
*/

/*
    遍历所有的路径（onPath数组）

    对于树结构来说，只能由父节点指向子节点，所以从根节点root出发，到任意一个节点targetNode的
    路径都是唯一的。
    root->targetNode 是唯一的
    list<Node*>path;
    void traverse(Node* root, Node* targetNode){
        if(root==nullptr){
            return ;
        }
        if(root->val==targetNode->val){
            cout<<"find path: ";
            for(auto node : path){
                cout<<node->val<<"->";
            }
            cout<<targetNode->val<<endl;
            return ;
        }
        path.push_back(root->val);
        for(Node* child: root->children){
            traverse(child, targetNode);
        }
        path.pop_back();
    }

    对于图结构来说，由起点src到目标节点dest的路径可能不止一条
    所以需要一个onPath数组，在进入节点时，标记为正在访问，退出节点时，撤销标记
    这样才能遍历图中所有路径，从而找到src到dest的所有路径

    vector<bool> onPath(graph.size());
    list<int> path;
    void traverse(Graph& graph, int src, int dest){
        if(src<0 || src >= graph.size()){
            return ;
        }
        if(onPath[src]){
            return ;
        }
        if(src==dest){
            cout<<"find Path: " ;
            for(auto it = path.begin();it != path.end();it++){
                cout<< *it<< "->";
            }
            cout<<dest<<endl;
            return;
        }
        onPath[src]=true;
        path.push_back(src);
        for(Graph::Edge & e:graph.neighbors(src)){
            traverse(graph, e.to, dest);
        }
        path.pop_back();
        onPath[src]=false;
    }

*/