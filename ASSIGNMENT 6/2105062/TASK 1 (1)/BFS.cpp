#include<bits/stdc++.h>
#include<iostream>
#include<queue>
#include<vector>
using namespace std;

class Graph{
    public:
    int vertexNo;
    int edgeNo;
    vector <vector<int>>List;
    bool *vis;
    Graph(int n,m){
        vertexNo=n;
        edgeNo=m;
        List.resize(n);
        vis= new bool[vertexNo];

    }
    void input(){
        for(int i=0;i<egeNo;i++){
            int x,y;
            cin>>x>>y;
            List[x].push_back(y);
        }
    }

    void bfs(int source){
        queue<int>q;
        q.push(source);
        vis[source]=true;
        while(!q.empty()){
            int a=q.front();
            q.pop();
            for(int n: List[a]){
                if(vis[n]) continue;
                q.push(n);
                vis[n]=true;
            }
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
