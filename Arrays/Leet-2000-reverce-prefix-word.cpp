class Solution {
public:
    string reversePrefix(string word, char ch) {
        int index=-1;
        for(int i=0;i<word.length();i++){
            if(word[i]==ch){
                index=i;
                break;
            }
        }

        if(index==-1){
            return word;
        }
        int st=0;
        int end=index;
        while(st<end){
            swap(word[st],word[end]);
            st++;
            end--;
        }
        return word;
    }
};
