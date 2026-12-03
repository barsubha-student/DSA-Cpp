#include<bits/stdc++.h>
using namespace std;
vector<int> parmutation(vector<int> vec){
    vector<int> ans(vec.size());
    for(int i=0;i<vec.size();i++){
        ans[i]=vec[vec[i]];
    }
    return ans;
}
int main(){
    vector<int> vec={0,2,1,5,3,4};
    vector<int> ans=parmutation(vec);
    for(int ele: ans){
        cout<<ele<<" ";
    }
}
