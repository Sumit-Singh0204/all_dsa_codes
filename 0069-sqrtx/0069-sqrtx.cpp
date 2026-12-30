class Solution {
public:
    int mySqrt(int x) {
        int ans = 0;
        int low= 1 , high=x;
        while(low <= high){
            long long mid= low + (high-low)/2;
            long long val = (mid*mid);
            if( val <= x){
                ans = mid;
                low = mid+1;
            }
            else{
                high = mid -1;
            }
        }
        return ans;
    }
};