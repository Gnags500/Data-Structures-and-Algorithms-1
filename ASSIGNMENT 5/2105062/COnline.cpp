#include<iostream>
#include"minheap.cpp"
int main(){
    PriorityQ<int>p;
    p.insert(5);
    p.insert(19);
    p.insert(8);
     p.insert(9);
      p.insert(17);
       p.insert(30);
    p.Print();
    cout<<endl;
    p.Sort();
    p.Print();
    
    
}