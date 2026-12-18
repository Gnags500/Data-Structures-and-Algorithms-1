
#include<iostream>
using namespace std;
class Node
{
public:
    int val;
    Node* next;
    Node(int val)
    {
        this->val=val;
        this->next=NULL;
    }
};
class List
{
    Node* head;
    Node* tail;
    int len;
    int curPos;
    void Insert_At_End(int a)
    {
        Node* newNode=new Node(a);
        if(head==NULL)
        {
            head=newNode;
            tail=newNode;
        }
        else
        {
            tail->next=newNode;
            tail=newNode;
        }
        len++;
    }
  public:
        List()
        {
            head=NULL;
            tail=NULL;
            curPos=0;
            len=0;
        }
        ~List()
        {
            while(head)
            {
                Node*tmp=head;
                head=head->next;
                delete tmp;
            }
        }
        void init()
        {
            int i,k;
            cout<<"Enter the number of elements "<<endl;
            cin>>k;
            cout<<"Enter the elements  "<<endl;
            i=0;
            while(i<k)
            {
                int a;
                cin>>a;
                Insert_At_End(a);
                i++;
            }
        }
        int length()
        {
           /* int len=0;
            Node* tmp=head;
            while(tmp)
            {
                len++;
                tmp=tmp->next;
            }
            return len;*/
            return len;
        }
        void Insert(int a)
        {
            Node* newNode=new Node(a);
            if(curPos==0)
            {
                newNode->next= head;
                head=newNode;
            }
            else
            {
                Node* tmp=head;
                for(int i=0; i<curPos-1; i++)
                {
                    tmp=tmp->next;
                }
                newNode->next=tmp->next;
                tmp->next=newNode;
            }
            len++;
        }
        int Remove()
        {
            Node* tmp=head;
            if(curPos==0)
            {
                int a=head->val;
                head=head->next;
                delete tmp;
            }
            else if(curPos==len-1)
            {
                int a=tail->val;
                Node* deleteNode=tail;

            }
            else if(curPos<length())
            {
                for(int i=0; i<curPos-1; i++)
                {
                    tmp=tmp->next;
                }
                Node* deleteNode=tmp->next;
                int a=deleteNode->val;
                tmp->next=tmp->next->next;
                delete deleteNode;
            }
            len--;
            return a;
        }
        void moveToStart()
        {
            curPos=0;
        }
        void moveToEnd()
        {
            curPos=len-1;
        }
        void prev()
        {
            if(curPos>0)
                curPos--;
        }
        void next()
        {
            curPos++;
        }
        void moveToPos(int pos)
        {
            if(pos>=0&&pos<=length())
                curPos=pos;
        }
        int getValue()
        {
            Node* tmp=head;
            for(int i=0; i<curPos-1; i++)
            {
                if(tmp->next)
                    tmp=tmp->next;
            }
            return tmp->val;
        }
        int currPos()
        {
            return curPos;
        }
        void showList()
        {
            Node* tmp=head;
            cout<<"<";
            for(int i=0; i<length(); i++)
            {
                if(i==curPos)cout<<"| "<<tmp->val<<" ";
                else cout<<tmp->val<<" ";
                tmp=tmp->next;
            }
            cout<<">";
        }
    };

    int main()
    {
        int len,pop,pos,newPos,currVal;
        List l;
        l.init();
        cout<<"Enter the function you want to execute and its parameters(if any)"<<endl;
        int x;
        cin>>x;
        if(x==1)
        {
            int y;
            cin>>y;
            l.Insert(y);
        }
        else if(x==2)
        {
            pop= l.Remove();
        }
        else if(x==3) l.moveToStart();
        else if(x==4) l.moveToEnd();
        else if(x==5) l.prev();
        else if(x==6) l.next();
        else if(x==7)
        {
            len=l.length();
            cout<<"The length of the list is "<<len<<endl;
        }
        else if(x==8)
        {
            pos=l.currPos();
        }
        else if(x==9)
        {
            cin>>newPos;

            l.moveToPos(newPos);
        }
        else if(x==10)
        {
            currVal=l.getValue();
            cout<<"value is "<<currVal<<endl;
        }
        l.moveToEnd();
        l.Remove();
        len=l.length();
            cout<<"The length of the list is "<<len<<endl;
        l.showList();
        return 0;


    }
