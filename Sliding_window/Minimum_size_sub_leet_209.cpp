class Solution {
public:
    int minSubArrayLen(int target, vector<int>& vec) {
    int left=0;
    int sum=0;
    int minlen=INT_MAX;
    int n=vec.size();

    for(int i=0;i<n;i++){
        sum+=vec[i];
        while(sum>=target){
            int len=i-left+1;
            minlen=min(minlen,len);

            sum-=vec[left];
            left++;
        }
    }
    if(minlen==INT_MAX){
        return 0;
    }else{
        return minlen;
    }
    }
};
