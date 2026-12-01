class Solution {
public:
    double findMaxAverage(vector<int>& vec, int k) {
        int n=vec.size();
    
        int max_sum=0;
        int curr_sum=0;
        for(int i=0;i<k;i++){
            curr_sum+=vec[i];
        }
        max_sum=curr_sum;

        for(int i=k;i<n;i++){
            curr_sum+=vec[i];
            curr_sum-=vec[i-k];
            max_sum=max(max_sum,curr_sum);
        }
        return (double)max_sum/k;
    }
};
