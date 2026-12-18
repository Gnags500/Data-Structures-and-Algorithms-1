#include<iostream>
#include"arraylist.h"
using namespace std;
template<typename T>
class Queue{
 List<T> l;
 public:
 void enqueue(T a){
 l.Insert(a);

 }
 T dequeue()
 {
     return l.Remove();
 }
 T front(){
   if(l.length()==0) {
    cout<<"empty"<<endl;
    return -1;
   }
   l.moveToPos(l.Front());

   return l.getValue();
 }
 T back()
 {
   if(l.length()==0) {
    cout<<"empty"<<endl;
    return -1;
   }
   l.moveToPos(l.Rear());

   return l.getValue();
 }
 void clear()
 {
     while(l.length()){
        l.Remove();
     }
 }
 void print()
 {
     l.showList();
 }
 bool isEmpty(){
 if(l.length()) return false;
 else return true;
 }

};
