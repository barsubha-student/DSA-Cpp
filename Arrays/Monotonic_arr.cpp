#include<bits/stdc++.h>
using namespace std;
bool isMonotonic(vector<int> vec){
    bool inc=true;
    bool dec=true;

    for(int i=0;i<vec.size()-1;i++){
        if(vec[i]>vec[i+1]){
            inc=false;
        }
        if(vec[i]<vec[i+1]){
            dec=false;
        }
    }
    return inc || dec;
}
int main(){
    vector<int> vec={6,5,4,4,5};
    bool ans=isMonotonic(vec);
    cout<<ans;
}