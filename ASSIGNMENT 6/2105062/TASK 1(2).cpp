#include<iostream>
#include<vector>
using namespace std;
class Graph{
public :
    int vertexNo;
    int edgeNo;
    vector<vector<int>>List;
    bool * vis;
    int **dis;
    Graph(int n,int m){
        vertexNo=n;
        edgeNo=m;
        List.resize(n);
        vis= new bool[n];
        dis=new * int[n];
        for(int i=0;i<n;i++){
            dis[i]=new int[n];
        }
    }
    void input()
    {
        for(int i=0;i<egeNo;i++){
            int x,y;
            cin>>x>>y;
            List[x].push_back(y);
        }
    }
    void dfs(int source){
      vis[source]=true;
      for(int n: List[source])
      {
          dfs(n);
          dis[source][n]=dis[source]
      }
    }
    bool isVisited(int n)
    {
        return vis[n];
    }
};
 int main(){
     int n,m;
     cin>>n>>m;
     Graph g(n,m);
     g.input();
     int source,dest;
     g.bsf(source);
     if(!isVisted(dest)) cout<<"-1"<<endl;
    }
