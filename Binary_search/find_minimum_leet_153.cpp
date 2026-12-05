class Solution {
public:
    int findMin(vector<int>& vec) {
        int st=0;
        int end=vec.size()-1;
        while(st<end){
            int mid=st+(end-st)/2;
            if(vec[mid]>vec[end]){
                st=mid+1;
            }else{
                end=mid;
            }
        }
        return vec[st];
    }
};
