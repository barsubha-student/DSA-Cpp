#include<bits/stdc++.h>
using namespace std;
bool is_ana(string s1,string s2){
    unordered_map<char,int> mp;
    int n=s1.size();
    int m=s2.size();
    if(n!=m){
        return false;
    }
    for(int i=0;i<s1.size();i++){
        mp[s1[i]]++;
    }
    
    for(int i=0;i<s2.size();i++){
        mp[s2[i]]--;
    }

    for(auto x: mp){
        if(x.second!=0){
            return false;
        }  
    }
    return true;
}
int main(){
    string s1="anagram";
    string s2="nagaram";
    bool ans=is_ana(s1,s2);
    cout<<"Anagram: "<<ans;
}
