class Solution {
public:
    void moveZeroes(vector<int>& vec) {
        int i=0;
        for(int j=0;j<vec.size();j++){
            if(vec[j]!=0){
                vec[i]=vec[j];
                i++;
            }
        }
        int n=vec.size();
        while(i<n){
            vec[i]=0;
            i++;
        }
    }
};
