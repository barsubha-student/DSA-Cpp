#include<bits/stdc++.h>
using namespace std;
int third_max(vector<int> vec){
    int c1=vec[0];
    int c2=INT_MIN;
    int c3=INT_MIN;

    for(int i=1;i<vec.size();i++){
        if(vec[i]>c1){
            c3=c2;
            c2=c1;
            c1=vec[i];
        }
        else if(vec[i]>c2){
            c3=c2;
            c2=vec[i];
        }else if(vec[i]>c3){
            c3=vec[i];
        }
    }

    return c3==INT_MIN?c1:c3;
}
int main(){
    vector<int> vec={1,2,3};
    int ans=third_max(vec);
    cout<<"The third max number is: "<<ans<<endl;
}