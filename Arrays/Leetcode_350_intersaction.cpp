class Solution {
public:
    vector<int> intersect(vector<int>& vec1, vector<int>& vec2) {
        unordered_map<int,int> mp;

        for(int i=0;i<vec1.size();i++){
            mp[vec1[i]]++;
        }

        vector<int> ans;

        for(int i=0;i<vec2.size();i++){
            if(mp.find(vec2[i])!=mp.end()){
                ans.push_back(vec2[i]);
                mp[vec2[i]]--;
            }
            if(mp[vec2[i]]==0){
                mp.erase(vec2[i]);
            }
        }

        return ans;
    }
};
