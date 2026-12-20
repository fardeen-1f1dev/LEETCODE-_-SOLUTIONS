class Solution {
public:
      long long  power(long long x , long long y){
        if ( y == 0 ) return 1 ;
        long long half = power(x , y/2) ; // cal even part power ko adha adha krke 
        long long res = (half * half) % 1000000007 ;

         if (y % 2 == 1) { //odd ma bs ek extra add ho jataa ha so *x esi lia hoga 
           res = (res * x) % 1000000007 ;
         }
        return res ;
      }


    int countGoodNumbers(long long n) {
        long long even_positions = (n + 1) / 2 ; // even postion
        long long odd_positions = n / 2 ; // odd postions

        long long part1 = power(5 , even_positions) ; // 9 digits hotee ha 
        long long part2 = power(4 , odd_positions) ;//combination type socho 
        return (part1 * part2) % 1000000007 ; // n = 1 ,2 ,3 odd even dono hoga 

        //% 1000000007 - esi liaa kyuki int overflow na ho agr maanlo 
        // 4 % 1000000007 = 4 hi but agrrr % 1000000007 see baraa huaa toh chotaaa krne ke lia usee hota ha 
    }
};