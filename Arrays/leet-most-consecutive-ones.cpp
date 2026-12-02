class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& vec) {
int count=0;
    int ans=0;

    for(int i=0;i<vec.size();i++){
        if(vec[i]==1){
            count++;
        }
        ans=max(ans,count);
        if(vec[i]==0){
            count=0;
        }
    }
    return ans;
    }
};
