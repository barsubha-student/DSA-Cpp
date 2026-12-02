class Solution {
public:
    int search(vector<int>& vec, int target) {
        int st=0;
        int end=vec.size()-1;

        while(st<=end){
            int mid=st+(end-st)/2;
            if(vec[mid]==target){
                return mid;
            }
            if(vec[mid]>target){
                end=mid-1;
            }else{
                st=mid+1;
            }
        }
        return -1;
    }
};
