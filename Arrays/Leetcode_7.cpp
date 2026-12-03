class Solution {
public:
    int reverse(int n) {
        int ans=0;
        int power=1;

        while(n!=0){
        int rem=n%10;
        n/=10;

        if(ans>INT_MAX/10 || ans==INT_MAX/10 && rem>7){
            return 0;
        }
        if(ans<INT_MIN/10 || ans==INT_MIN/10 && rem<-7){
            return 0;
        }
        
        ans*=10;
        ans+=rem;

        
    }
    return ans;
    }
};
