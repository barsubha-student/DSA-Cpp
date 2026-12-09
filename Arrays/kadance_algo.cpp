#include<bits/stdc++.h>
using namespace std;
void kadance_algo(vector<int> vec,int n){
    int max_sum=INT_MIN;
    int curr_sum=vec[0];
    for(int i=1;i<n;i++){
        curr_sum=max(vec[i],curr_sum+vec[i]);
        max_sum=max(max_sum,curr_sum);
    }
    cout<<max_sum<<endl;
}
int main(){
    vector<int> vec={-2, 1, -3, 4, -1, 2, 1, -5, 4};
    int n=vec.size();
    kadance_algo(vec,n);
}
