
#include<bits/stdc++.h>
using namespace std;
vector<int>adj[100];
vector<int>transpose[100];
stack<int>s;
int scc[100];
int var[100];
int Count=1;
bool vis[100];
bool transvis[100];
void dfs(int source){
    if(vis[source]) return;
    vis[source]=true;
    for(int a: adj[source]){
        dfs(a);
    }

s.push(source);

}
void dfs2(int source){
    if(transvis[source]) return;
    transvis[source]=true;
    for(int a: transpose[source]){
        dfs2(a);
    }
   scc[source]=Count;
}

bool isSatisfy(){
    //for(int i=1;i<53;i++) scc[i]=i;
    while(!s.empty()){
        int a=s.top();
        s.pop();
        if(transvis[a]==false){
            Count++;
            dfs2(a);
        }
    }
    int i=0;
    while(i<27){
        if(var[i]==1){
            if(scc[i]==scc[i+26])
            return false;
        }
        i++;
    }
    return true;


}

vector<vector<int>> getScc(){
vector<vector<int>>Scc(Count);
    int j=0;
    for(int i=1;i<=Count;i++){
        for(int p=1;p<=53;p++){
            if(var[p]==1){
                if(scc[p]==Count){
                    Scc[j].push_back(p);
                }
            }
        }
        j++;
    }

    
    return Scc;
}


int main()
{

    int n;
    cin>>n;
    cin.ignore();
    string s;

    vector<int>a;
    vector<int>b;
    for(int i=0;i<n;i++){
       getline(cin,s);
       if(s.size()==1){
        a.push_back(s[0]-'a'+1);
        var[s[0]-'a'+1]=1;
        b.push_back(s[0]-'a'+1+26);
        var[s[0]-'a'+1+26]=1;

       }
       else if(s.size()==2){
        a.push_back(s[1]-'a'+27);
        b.push_back(s[1]-'a'+27);
        var[s[1]-'a'+27]=1;
       }
       else if(s.size()==3){
        a.push_back(s[0]-'a'+1);
        var[s[0]-'a'+1]=1;
        b.push_back(s[2]-'a'+1);
        var[s[2]-'a'+1]=1;
       }
       else if(s.size()==4){
        if(s[0]=='-'){
        a.push_back(s[1]-'a'+27);
        var[s[1]-'a'+27]=1;
        b.push_back(s[3]-'a'+1);
        var[s[3]-'a'+1]=1;
        }
        else{
         a.push_back(s[0]-'a'+1);
         var[s[0]-'a'+1]=1;
        b.push_back(s[3]-'a'+27);
        var[s[3]-'a'+27]=1;
        }
       }
       else if(s.size()==5){
        a.push_back(s[0]-'a'+27);
        var[s[0]-'a'+27]=1;
        b.push_back(s[3]-'a'+27);
        var[s[3]-'a'+27] =1;
       }
    }
    int arr[53];
    for(int i=0;i<53;i++){
        arr[i]=var[i];
        if(i>26){
            if(var[i]==1) arr[i-26]=1;
        }
    }
    int i=0;
    while(i<n){
        if(a[i]>26){
            if(b[i]>26){
                adj[a[i]-26].push_back(b[i]);
                adj[b[i]-26].push_back(a[i]);
                transpose[b[i]].push_back(a[i]-26);
                transpose[a[i]].push_back(b[i]-26);
            }
            else{
                adj[a[i]-26].push_back(b[i]);
                adj[b[i]+26].push_back(a[i]);
                transpose[b[i]].push_back(a[i]-26);
                transpose[a[i]].push_back(b[i]+26);
            }
        }
        else{
            if(b[i]>26){
                adj[a[i]+26].push_back(b[i]);
                adj[b[i]-26].push_back(a[i]);
                transpose[b[i]].push_back(a[i]+26);
                transpose[a[i]].push_back(b[i]-26);
            }
            else{
                adj[a[i]+26].push_back(b[i]);
                adj[b[i]+26].push_back(a[i]);
                transpose[b[i]].push_back(a[i]+26);
                transpose[a[i]].push_back(b[i]+26);
            }
        }
        i++;
    }
    for(int i=1;i<53;i++){
        if(var[i]==1){
            dfs(i);
        }
    }
   if(!isSatisfy())
   cout<<"No assignment possible"<<endl;
   else{
    cout<<"Satisfied"<<endl;
    vector<vector<int>>Scc=getScc();
    bool truthValue[53];
    for(int i=0;i<53;i++){
        truthValue[i]=false;
    }
    for(auto k: Scc){
        for(int p: k){
            truthValue[p]=true;
            if(p>26) truthValue[p-26]=false;
        }
    }
    for(int i=1;i<=26;i++){
        if(arr[i]==1){
            if(truthValue[i]) printf("%c true\n",i+96);
            else printf("%c false\n",i+96);
        }
    }
}


}

   //n for(int i=0;i<=26;i++) cout<<var[i]<<" ";

