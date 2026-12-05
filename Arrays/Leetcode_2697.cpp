class Solution {
public:
    string makeSmallestPalindrome(string s) {
        int st=0;
        int end=s.length()-1;

        while(st<end){
            if(s[st]!=s[end]){
                if(s[st]<s[end]){
                    s[end]=s[st];
                }else{
                    s[st]=s[end];
                }
            }
            st++;
            end--;
        }
        return s;
    }
};
