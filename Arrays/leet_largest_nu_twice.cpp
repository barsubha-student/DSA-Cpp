#include<bits/stdc++.h>
using namespace std;
int largest_nu(vector<int> vec){
    int max_nu=vec[0];
    int index=-1;
    for(int i=1;i<vec.size();i++){
        if(vec[i]>max_nu){
            max_nu=vec[i];
            index=i;
        }
    }
    
    for(int i=0;i<vec.size();i++){
        if(i!=index && max_nu<vec[i]*2){
            return -1;
        }
    }
    return index;
}
int main(){
    vector<int> vec={3,6,1,0};
    int ans=largest_nu(vec);
    cout<<"The Largest nu: "<<ans<<endl;
}
