class Solution {
public:
    int fib(int n) {
    if (n <= 1) return n ;
     int ans  = 0 ;
     ans   =   fib (n-1) + fib (n - 2)   ;
     return ans ;
        // sbse bekar ha dp time  improve hoga ye codeeee chiii  tc - 2 power n hai ok
    }
};