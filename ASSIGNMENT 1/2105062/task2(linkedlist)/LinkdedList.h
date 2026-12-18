#ifndef LINKDEDLIST_H_INCLUDED
#define LINKDEDLIST_H_INCLUDED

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
        else{

       tail->next=newNode;
       tail=newNode;
        }
        len++;
    }
public:
    List()
    {
        head=NULL;
        curPos=2;
    }
    ~List(){
    while(head){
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
            return a;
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
            return a;
        }
        len--;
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
        if(curPos<length())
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
        for(int i=0;i<length();i++)
        {
        if(i==curPos)cout<<"| "<<tmp->val<<" ";
        else cout<<tmp->val<<" ";
        tmp=tmp->next;
        }
        cout<<">";
    }
};

#endif // LINKDEDLIST_H_INCLUDED
