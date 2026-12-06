class Solution {
public:
    bool isPerfectSquare(int nu) {
        int st=1;
        int end=nu;
        
        while(st<=end){
            long long mid=st+(end-st)/2;
            long long mul=mid*mid;

            if(mul==nu){
                return true;
            }else if(mul>nu){
                end=mid-1;
            }else{
                st=mid+1;
            }
        }
        return false;
    }
};
