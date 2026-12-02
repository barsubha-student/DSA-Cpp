class Solution {
public:
    int removeDuplicates(vector<int>& vec) {
        int i=0;
    
        for(int j=1;j<vec.size();j++){
            if(vec[i]!=vec[j]){
                i++;
                vec[i]=vec[j];
            }
        }
        return i+1;
    }
};
