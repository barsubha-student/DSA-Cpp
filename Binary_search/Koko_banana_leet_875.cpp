class Solution {
public:
    int minEatingSpeed(vector<int>& vec, int hour) {
    int st=1;
    int end=*max_element(vec.begin(),vec.end());
    int ans=0;

    while(st<=end){
        int mid=st+(end-st)/2;
        long long time=0;

        for(int ele: vec){
            time+=(ele+mid-1)/mid;
        }
        if(time<=hour){
            ans=mid;
            end=mid-1;
        }else{
            st=mid+1;
        }
    }

    return ans;
    }
};
