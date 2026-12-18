#include<iostream>
#include"priority_queue.cpp"
int main()
{
    freopen("in2.txt","r",stdin);
    freopen("out2.txt","w",stdout);
    PriorityQ <int> p;
    p.a[0]=-1;
    int n;
    while(cin>>n){
        if(n==1){
            int val;
            cin>>val;
            p.insert(val);
        }
        else if(n==2){
            cout<<"Max: "<<p.FindMax()<<endl;
        }
        else if(n==3){
            int val=p.ExtractMax();
            cout<<"Max: "<<val<<" has been extracted."<<endl;
        }
        else if(n==4){
            int index,newKey;
            cin>>index>>newKey;
            p.IncreaseKey(index,newKey);
        }
        else if(n==5){
            int index,newKey;
            cin>>index>>newKey;
            p.DecreaseKey(index,newKey);
        }
        else if(n==6){
            p.Print();
        }
        else if(n==7){
            p.Sort();
            p.Print();
            break;
        }

    }
    fclose(stdin);
    fclose(stdout);
}
