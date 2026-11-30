class Solution {
public:
    int arrangeCoins(int n) {
      

        if (n == 1) return 1; // phlaa hi return krdo agr 1 hua toh 
        int hi = n - 1 , lo = 1 ;

        while (lo <= hi ){
            long long  mid = lo + (hi - lo )/2 ;
                //use long long {overflow eror }

             if ( (mid * (mid + 1))  / 2 < n ) { // sum of number N*(n+1) / 2
               lo = mid + 1 ;
            }

            else if  (( mid * (mid + 1) ) / 2 > n ) {
               hi  =  mid - 1 ; 
            }

            else {
                return mid ;
            }
        }

      return hi ;
        
    }
};