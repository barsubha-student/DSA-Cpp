#include<bits/stdc++.h>
using namespace std;
vector<int> disappered_nu(vector<int> vec){
    unordered_set<int> s(vec.begin(),vec.end());
    vector<int> ans;
    for(int i=1;i<=vec.size();i++){
        if(s.find(i)==s.end()){
            ans.push_back(i);
        }
    }
    return ans;
}
int main(){
    vector<int> vec={4,3,2,7,8,2,3,1};
    vector<int> ans=disappered_nu(vec);
    for(int ele: ans){
        cout<<ele<<" ";
    }
}