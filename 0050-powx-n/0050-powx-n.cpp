class Solution {
public:
double power(double x, long long n) {
        if (n == 0) return 1.0 ;
        double p = power(x , n / 2 ) ;
        return (n % 2 == 0) ? p * p : p * p * x ;
        
    }
    double myPow(double x, int n) {
         bool flag = (n >= 0 ) ; 
         long long n2 = n ; 
        double ans = power(x , abs(n2)) ;
        if (flag == false) ans = 1/ans ;
        return ans ;
    }
};