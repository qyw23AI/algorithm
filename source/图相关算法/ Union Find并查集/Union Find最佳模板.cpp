/*
    所谓最佳模板，就是在原本的未优化的UF上进行 平衡优化+压缩路径
    1.UF使用parent记录所有节点的父节点，并使用size记录所有节点的子节点数量，
    提供union、connected、getSize、count等API，内置find函数查找父节点
    2.平衡优化：即union时，将高度低的树接到高度更高的树上。
    3.压缩路径：即在find的时候，进行压缩，将该节点的所有上层节点直接连接到根节点上
*/
#include<vector>
using namespace std;
class UF{
    /*
        逻辑上是有许多多叉树树的森林，无向图，通过记录父节点，进行平衡优化+压缩路径，来判断彼此是否连通，以及图连通分量是多少
    */
    private:
        vector<int> parent; //记录所有节点的父节点
        vector<int> size; //记录所有节点的子节点数量   
        int _count=0;   //记录连通量

        //返回根节点，并且进行路径压缩
        int find(int x){
            //找到根节点，并在递归过程中进行路径压缩
            if(parent[x]!=x){
                parent[x]=find(parent[x]);
            }
            return parent[x];
        }
    public:
        UF(int n){
            //注意这里一定要初始化，否则会导致引用绑定到空指针，进一步也就是越界访问，访问到空指针，导致崩溃。
            parent.resize(n);
            size.resize(n,1);
            _count = n;
            for(int i=0;i<n;i++){
                parent[i]=i;
            }
        }
        void _union(int a, int b){
            //先判断是否连通，如果连通，则不需要进行合并
            int rootA = find(a);
            int rootB = find(b);
            if(rootA==rootB){
                return ;
            }
            if(size[rootA]>=size[rootB]){
                parent[rootB]=rootA;
                size[rootA]+=size[rootB];
            }else{
                parent[rootA]=rootB;
                size[rootB]+=size[rootA];
            }
            _count--;
        }
        bool connected(int a, int b){
            int rootA = find(a);
            int rootB = find(b);
            return rootA==rootB;
        }
        int count(){
            return _count;
        }
        int getSize(int a){
            int rootA = find(a);
            return size[rootA];
        }
};