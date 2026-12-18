#include<iostream>
#include"implementation.cpp"
int main()
{
    Queue<int>q;

    while(true){

        int n;
        cin>>n;
        if(n==0) break;
        if(n==1){
           int p;
           cin>>p;
           q.enqueue(p);
           q.print();

        }
        else if(n==2){
            int p=q.dequeue();
            cout<<p<<endl;
            q.print();
        }
        else if(n==3){
            cout<<"Front value is "<<q.front()<<endl;
        }
        else if(n==4){
            cout<<"Back value is "<<q.back()<<endl;
        }
        else if(n==5){
            if(q.isEmpty()) cout<<"The queue is empty"<<endl;
            else cout<<"The queue is not empty"<<endl;
        }
        else if(n==6){
            q.clear();
        }
       // q.print();
        cout<<endl;
    }
}
