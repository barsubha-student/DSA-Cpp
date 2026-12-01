#include<iostream>
#include<stack>
using namespace std;
void push_at_bottom(stack<int> &st,int val){
    while(st.empty()){
        st.push(40);
        return;
    }
    int top=st.top();
    st.pop();
    push_at_bottom(st,val);
    st.push(top);
}
int main(){
    stack<int> st;
    st.push(10);
    st.push(20);
    st.push(30);
    int val;
    cout<<"Enter the value: "<<endl;
    cin>>val;
    push_at_bottom(st,val);
    while(!st.empty()){
        cout<<st.top()<<" ";
        st.pop();
    }
}
