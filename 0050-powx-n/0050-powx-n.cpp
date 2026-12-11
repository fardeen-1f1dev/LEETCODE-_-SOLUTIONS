class Solution {
public:
    double myPow(double x, int n) {
        long long a = n ; //long long bnagya kyuki power zdaa le skte ha
        if(a==0) return 1.0 ; // 1.0 bcz x is doub
        
        if ( a < 0 ){ // power negative 
            if (a % 2 == 0){ // even power
            return myPow( x * x ,  a / 2); // recursion pr bharosa 
            // a/2 {khud nichaa krke multi krdega not a bcz a bht baraa ho skta ha time bachaae ke liaa best ha }
            }
            else if (a % 2 != 0){
             return 1/x *   myPow( x* x ,  a / 2);
            
        }
            
        }
        else if (n > 0) {
             if (a % 2 == 0){
            return  myPow(x *  x, a /2);

            }
             else if (a % 2 != 0)
             return x *  myPow(x *  x, a /2);
             

        }
        return -1 ;
        
    }
};