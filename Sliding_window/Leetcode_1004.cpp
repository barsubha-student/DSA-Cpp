class Solution {
public:
    int longestOnes(vector<int>& vec, int k) {
        int st=0;
        int zero=0;
        int ans=0;
        int n=vec.size();

        for(int i=0;i<n;i++){
            if(vec[i]==0){
                zero++;
            }
            while(zero>k){
                if(vec[st]==0){
                    zero--;
                }
                st++;
            }
            int len = i - st + 1;
            ans = max(ans, len);
        }
        return ans;
    }
};
