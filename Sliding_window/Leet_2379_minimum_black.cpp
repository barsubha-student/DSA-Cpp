class Solution {
public:
    int minimumRecolors(string block, int k) {
        int countwhite=0;
        int ans=0;

        for(int i=0;i<k;i++){
            if(block[i]=='W'){
                countwhite++;
            }
        }
        ans=countwhite;

        for(int i=k;i<block.size();i++){
            char ch=block[i];
            char ch2=block[i-k];

            if(ch=='W'){
                countwhite++;
            }
            if(ch2=='W'){
                countwhite--;
            }
            ans=min(countwhite,ans);
        }
        return ans;
    }
};
