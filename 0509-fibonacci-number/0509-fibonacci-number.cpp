class Solution {
public:
   int fib_calculate(int n) {
    if (n <= 1) return n ;
     int ans  = 0 ;
     ans   =   fib_calculate (n-1) + fib_calculate(n - 2)   ;
     return ans ;
   }

    int fib(int n) {
     return fib_calculate(n) ;
    
    }
};