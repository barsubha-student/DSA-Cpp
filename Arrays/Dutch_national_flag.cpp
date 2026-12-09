#include<bits/stdc++.h>
using namespace std;
void dutch_flag(vector<int>& vec,int n){
    int low=0;
    int mid=0;
    int high=n-1;
    while(mid<=high){
        if(vec[mid]==0){
            swap(vec[low],vec[mid]);
            low++;
            mid++;
        }else if(vec[mid]==1){
            mid++;
        }else{
            swap(vec[mid],vec[high]);
            high--;
        }
    }
}
int main(){
    vector<int> vec={0,1,2,1,2,0,0,2,1,1,0,0,1};
    int n=vec.size();
    dutch_flag(vec,n);
    for(int ele: vec){
        cout<<ele<<" ";
    }
}
