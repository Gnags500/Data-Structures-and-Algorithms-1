#include<iostream>
using namespace std;
template<typename T>
class PriorityQ{
  public:
  T* a;
  int Size;
  int maxsize;
  PriorityQ(){
    Size=0;
    maxsize=100;
    a=new T[maxsize];
    //a[0]=-1;
  }
  void merge(PriorityQ p,int size){
    while(size){
      int m=p.FindMax();
      p.ExtractMax();
      insert(m);
      size--;
    }
  }
  void heapify(int i)
  {
      while(i<Size)
      {
          int left=2*i;
          int right=2*i+1;
          int largest=i;
          if(left<=Size&&a[left]>a[largest])
            largest=left;
          if(right<=Size&&a[right]>a[largest])
            largest=right;
          if(largest!=i){
            swap(a[i],a[largest]);
            i=largest;
          }
          else if(largest==i){
            return;
          }
      }
  }
  void insert(T x){

      Size=Size+1;
     if(Size>maxsize){
        T* b=new T[maxsize*2];
        maxsize*=2;
        delete[] a;
        a=b;
      }
  /*if(size==1){
    a[size]=x;
    return;
  }*/
  a[Size]=x;
  int index=Size;
  while(index>1){
    int parent=index/2;
    if(a[parent]<a[index]){
        swap(a[parent],a[index]);
        index=parent;
    }
    else{
            //cout<<" size is "<<Size<<endl;
        break;
        //cout<<" size is "<<size<<endl;
    }
  }
 // cout<<" size is "<<Size<<endl;
  }
  T FindMax(){
  return a[1];
  }
  T ExtractMax()
  {

      T b=a[1];
      swap(a[1],a[Size]);
      Size--;
      heapify(1);
      return b;
  }
  void IncreaseKey(int i, T newKey)
  {
      if(a[i]>newKey){
        cout<<"New key is not larger than the previous key"<<endl;
        return;
      }
      if(a[i]<newKey)
      a[i]=newKey;
      while(i>1)
      {
          int parent=i/2;
          if(a[parent]<a[i]){
          swap(a[parent],a[i]);
          i=parent;
          }
          else{
          break;
          }
      }
      cout<<"Key increased!"<<endl;
  }
  void DecreaseKey(int i, T newKey)
  {
      if(a[i]<newKey){
        cout<<"New key is not smaller than the previous key"<<endl;
        return;
      }
      if(a[i]>newKey){
        a[i]=newKey;
      }
      heapify(i);
      cout<<"Key decreased!"<<endl;

  }
  void Sort()
  {
      T* b=a;
      int size2=Size;
      while(size2>1){
        swap(b[size2],b[1]);
        size2--;
        int i=1;
        while(i<size2)
      {
          int left=2*i;
          int right=2*i+1;
          int largest=i;
          if(left<=size2&&a[left]>a[largest])
            largest=left;
          if(right<=size2&&a[right]>a[largest])
            largest=right;
          if(largest!=i){
            swap(a[i],a[largest]);
            i=largest;
          }
          else if(largest==i){
            break;
          }
      }

      }
  }
  void Print()
  {
      if(Size==0){
        return;
      }
      cout<<"No of elements: ";
      cout<<Size<<endl;
      int j=1;
      for(int i=1;i<=Size;i++){

        cout<<a[i]<<"   ";
        if(i==(j*2)-1){
           // cout<<" ";
            cout<<endl;
            j*=2;
        }


      }
      cout<<endl;
  }
  ~PriorityQ(){
      delete a;
      maxsize=0;
      Size=0;
  }
};
