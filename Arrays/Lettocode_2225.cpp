class Solution {
public:
    vector<vector<int>> findWinners(vector<vector<int>>& matc) {
        unordered_map<int,int> mp;
        int n=matc.size();
        for(int i=0;i<n;i++){
            int loser=matc[i][1];
            mp[loser]++;
        }

        vector<int> no_lose;
        vector<int> one_lose;

        for(int i=0;i<n;i++){
            int winner=matc[i][0];
            int loser=matc[i][1];

            if(mp.find(winner)==mp.end()){
                no_lose.push_back(winner);
                mp[winner]=2;
            }
            if(mp[loser]==1){
                one_lose.push_back(loser);
            }
            
        }
        sort(no_lose.begin(),no_lose.end());
        sort(one_lose.begin(),one_lose.end());

        return {no_lose,one_lose};
    }
};
