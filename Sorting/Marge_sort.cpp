#include<iostream>
#include<vector>
using namespace std;

void marge_arr(vector<int>& vec,int st,int mid,int end){
    vector<int> temp;
    int i=st;
    int j=mid+1;
    while(i<=mid && j<=end){
        if(vec[i]<=vec[j]){
            temp.push_back(vec[i]);
            i++;
        }else{
            temp.push_back(vec[j]);
            j++;
        }
    }
    while(i<=mid){
        temp.push_back(vec[i]);
        i++;
    }
    while(j<=end){
        temp.push_back(vec[j]);
        j++;
    }

    for(int k=0;k<temp.size();k++){
        vec[st+k]=temp[k];
    }
}
void marge_sort(vector<int>& vec,int st,int end){
    if(st<end){
        int mid=st+(end-st)/2;
        marge_sort(vec,st,mid); //left half
        marge_sort(vec,mid+1,end);
         
        marge_arr(vec,st,mid,end);
    }
}
int main(){
    vector<int> vec={10,20,30,40,5,15,45,32};
    int n=vec.size();
    marge_sort(vec,0,n-1);

    for(int ele: vec){
        cout<<ele<<" ";
    }
}
