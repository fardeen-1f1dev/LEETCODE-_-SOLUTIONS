class Solution {
public:
    int mySqrt(int x) {
         int lo = 0 ;
        int hi = x  ;

        while (lo <= hi){
            long long mid = lo + (hi - lo) / 2 ; // long use kia kyuki int ke aukaat ke bahar ha esii li binnary seach ke lia search space hai so
            if ( mid * mid  < x ) lo = mid + 1 ;
             else  if ( mid * mid   >  x ) hi = mid - 1 ;
             else{
                  return mid ;
             }
        }
        return hi ; 
    }
};