class Solution {
public:
    int searchInsert(vector<int>& vec, int target) {
    int st=0;
    int n=vec.size();
    int end=n-1;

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
    return st;
    }
};
