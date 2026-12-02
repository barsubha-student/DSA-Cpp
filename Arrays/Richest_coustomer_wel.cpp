class Solution {
public:
    int maximumWealth(vector<vector<int>>& vec) {
        int richest=0;
        int n=vec.size();

        for(int i=0;i<n;i++){
            int sum=0;
            for(int j=0;j<vec[i].size();j++){
                sum+=vec[i][j];
            }
            richest=max(richest,sum);
        }
        return richest;
    }
};
