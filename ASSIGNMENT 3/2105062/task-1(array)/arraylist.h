#ifndef ARRAYLIST_H_INCLUDED
#define ARRAYLIST_H_INCLUDED

using namespace std;
template<typename T>
class List
{
    int maxsize;
    int Size;
    int currPos;
    T* a;
    int front;
    int rear;
public:
    List()
    {
        front=-1;
        rear=-1;
        currPos=0;
        Size=0;
        maxsize=10;
        a=new T[maxsize];
    }
    void init()
    {
        cout<<"Enter the size of the list ";
        cin>>Size;
        cout<<"Enter the number of maximum elements ";
        cin>>maxsize;
        a=new T[maxsize];
        int i=0;
        cout<<"Enter the elements of the list ";
        while(i<Size)
        {
            cin>>a[i];
            i++;
        }
        currPos=0;
    }
    ~List()
    {
        delete[] a;
    }

    void Insert(T x)
    {
        if(Size==maxsize)
        {
            cout<<"full"<<endl;
            return;
        }
        if(front==-1){
        front=0;

        }

        rear=(rear+1)%maxsize;
        a[rear]=x;

        Size++;
    }
    T Remove()
    {
        if(Size==0)
        {
            cout<<"Empty"<<endl;
            return -1;
        }
        T b=a[front];
        front=(front+1)%maxsize;
        if(Size==0)
        {
            front=rear=-1;
        }
        Size--;
        return b;
    }
    void moveToStart()
    {
        currPos=0;
    }
    void moveToEnd()
    {
        currPos=Size-1;
    }
    void prev()
    {
        currPos--;
    }
    void next()
    {
        currPos++;
    }
    int currpos()
    {
        return currPos;
    }
    void moveToPos(int pos)
    {
        currPos=pos;
    }
    T getValue()
    {
        return a[currPos];
    }

    int length()
    {
        return Size;
    }
    void showList()
    {
        if(Size==0){
            cout<<"Empty"<<endl;
            return;
        }

        int i=front;
        int j=0;
        while(j<Size){
            cout<<a[i]<<" "<<endl;
            i++;
            j++;
        }


    }
    int Front()
    {
        return front;
    }
    int Rear()
    {
        return rear;
    }
};


#endif // ARRAYLIST_H_INCLUDED
