class Solution {
public:
    int subarraySum(vector<int>& vec, int k) {
        unordered_map<int,int> mp;
        int count=0;
        int sum=0;
        int n=vec.size();
        mp[0]=1;
        
        for(int i=0;i<n;i++){
            sum+=vec[i];
            int diff=sum-k;
            if(mp.find(diff)!=mp.end()){
                count+=mp[diff];
            }
            mp[sum]++;
        }
        return count;
    }
};
