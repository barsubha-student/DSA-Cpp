#include<bits/stdc++.h>
using namespace std;
vector<int> two_sum(vector<int> vec,int target){
    unordered_set<int> s;
    vector<int> ans;
    int n=vec.size();
    for(int i=0;i<n;i++){
        int diff=target-vec[i];
        if(s.find(diff)!=s.end()){
            ans.push_back(diff);
            ans.push_back(vec[i]);
        }
        s.insert(vec[i]);
    }
    return ans;
}
int main(){
    vector<int> vec={2,5,7,9,11};
    int target;
    cout<<"Enter the target: "<<endl;
    cin>>target;
    vector<int> ans=two_sum(vec,target);
    cout<<ans[0]<<" + "<<ans[1];
}
