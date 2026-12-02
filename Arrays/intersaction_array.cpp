#include<bits/stdc++.h>
using namespace std;
vector<int> intersaction(vector<int> vec1,vector<int> vec2){
    unordered_set<int> s;
    for(int i=0;i<vec1.size();i++){
        s.insert(vec1[i]);
    }
    vector<int> ans;
    for(int i=0;i<vec2.size();i++){
        if(s.find(vec2[i])!=s.end()){
            ans.push_back(vec2[i]);
        }
    }
    return ans;
}
int main(){
    vector<int> vec1={9,4,9,8,4};
    vector<int> vec2={4,9,5};
    vector<int> ans=intersaction(vec1,vec2);
    for(int ele: ans){
        cout<<ele<<" ";
    }
}