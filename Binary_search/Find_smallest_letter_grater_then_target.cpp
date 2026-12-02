class Solution {
public:
    char nextGreatestLetter(vector<char>& vec, char target) {
        int st=0;
        int end=vec.size()-1;

        while(st<=end){
            int mid=st+(end-st)/2;
            if(vec[mid]<=target){
                st=mid+1;
            }else{
                end=mid-1;
            }
        }
        return vec[st%vec.size()];
    }
};
