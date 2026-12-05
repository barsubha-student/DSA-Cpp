class Solution {
public:
    int missingNumber(vector<int>& vec) {
        int n=vec.size();
        int actual_sum=n*(n+1)/2;

        int sum=0;
        for(int i=0;i<n;i++){
            sum+=vec[i];
        }

        int miss=actual_sum-sum;
        return miss;
    }
};
