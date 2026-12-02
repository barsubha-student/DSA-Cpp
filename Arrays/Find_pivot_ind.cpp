#include<bits/stdc++.h>
using namespace std;
int find_pivot(vector<int> vec){
    int total_nu=0;
    for(int ele: vec){
        total_nu+=ele;
    }
    int leftSum=0;
    for(int i=0;i<vec.size();i++){
        int rightSum=total_nu-leftSum-vec[i];
        if(leftSum==rightSum){
            return i;
        }
        leftSum+=vec[i];
    }
    return -1;
}
int main(){
    vector<int> vec={1,7,3,6,5,6};
    int ans=find_pivot(vec);
    cout<<"The pivot index is: "<<ans<<endl;
}