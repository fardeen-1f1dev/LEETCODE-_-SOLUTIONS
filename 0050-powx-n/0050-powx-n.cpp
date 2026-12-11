class Solution {
public:
    double myPow(double x, int n) {
        long long a = n ;
        if(a==0) return 1.0 ;
        double ans ;
        if ( a < 0 ){
            if (a % 2 == 0){
            ans = myPow( x * x ,  a / 2);
             return ans ;
            }
            else if (a % 2 != 0){
            ans = 1/x *   myPow( x* x ,  a / 2);
             return ans ;
        }
            
        }
        else if (n > 0) {
             if (a % 2 == 0){
            ans =  myPow(x *  x, a /2);

            }
             else if (a % 2 != 0)
             ans = x *  myPow(x *  x, a /2);
             

        }
        return ans ;
        
    }
};