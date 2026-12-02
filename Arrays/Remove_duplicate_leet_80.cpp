class Solution {
public:
    int removeDuplicates(vector<int>& vec) {
        int k=2;
        if(vec.size()<2){
            return vec.size();
        }
    for(int i=2;i<vec.size();i++){
        if(vec[i]!=vec[k-2]){
            vec[k]=vec[i];
            k++;
        }
    }
    return k;
    }
};
