class Solution {
public:
    int lengthOfLongestSubstring(string s) {
       int ans=0;
       int n=s.length();
       int st=0;
        unordered_set<char> set;
       for(int i=0;i<n;i++){
            while(set.find(s[i])!=set.end()){
                set.erase(s[st]);
                st++;
            }
            set.insert(s[i]);
            int len=i-st+1;
            ans=max(len,ans);
       }
       return ans;
    }
};
