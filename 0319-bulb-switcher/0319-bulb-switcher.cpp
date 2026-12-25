class Solution {
public:

    int bulbSwitch(int n) {
        //number of perfect squares
        int lo = 0;
        int hi = n / 2;
        if(n == 1) return 1;

        while(lo <= hi){
            int mid = lo + (hi - lo)/2;
            
            long long sq = 1LL*mid * mid;
            
            if(sq > n){
                hi = mid - 1;
            }
            else{
                lo = mid + 1;
            }
        }
        return lo-1;
    }
};