#include<iostream>
#include"priority_queue.cpp"
int main(){
    int n1,n2;
    PriorityQ<int>p1;
    PriorityQ<int>p2;
    cin>>n1>>n2;
    for(int i=0;i<n1;i++){
        int m;
        cin>>m;
        p1.insert(m);
    }
     for(int i=0;i<n2;i++){
        int m;
        cin>>m;
        p2.insert(m);
    }
    p1.merge(p2,n2);
    p1.Print();

}