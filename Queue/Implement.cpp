#include<iostream>
using namespace std;
#define size 5
class Queue{
    int arr[size];
    int front;
    int rear;
    public:
    Queue(){
        front=-1;
        rear=-1;
    }

    void enQueue(int val){
        if(rear==size-1){
            cout<<"Queue is overfall"<<endl;
        }else{
            rear++;
            front=0;
            arr[rear]=val;
            cout<<"The push element is:"<<val<<endl;;
        }
    }

    void deQueue(){
        if(rear==front){
            cout<<"Queue is underfall"<<endl;;
        }else{
            cout<<"The pop element is"<<arr[front]<<endl;
            front++;
        }
    }

    void frontEle(){
        if(front==rear){
            cout<<"Queue is underfall"<<endl;
        }else{
            cout<<"The front element is"<<arr[front]<<endl;
        }
    }
    void rearEle(){
        if(front==rear){
            cout<<"Queue is underfall"<<endl;
        }else{
            cout<<"The rear element is"<<arr[rear]<<endl;
        }
    }

    bool Isempty(){
        return front==rear;
    }

    void sizeStack(){
        cout<<"The size of the stack is:"<<rear-front<<endl;
    }

    void display(){
        for(int i=0;i<size;i++){
            cout<<arr[i]<<endl;
        }
    }

};
int main(){
    Queue ue;
    ue.enQueue(100);
    ue.enQueue(200);
    ue.enQueue(300);
    ue.enQueue(400);
    ue.enQueue(500);
    ue.deQueue();
    ue.frontEle();
    ue.rearEle();
}
