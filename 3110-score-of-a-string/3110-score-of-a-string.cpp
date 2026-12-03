class Solution {
public:
    int scoreOfString(string s) {
        int n = s.size() ;
        int ans = 0 ;
       
        for (int i = 0 ; i < n - 1 ; i++){
             ans +=  abs(s[i] - s[i + 1]) ;
         // also we can use terrnairy operator : ? -- ye walaa toh usee bhi ho jaayega 

        //  if (s[i] > s[i+1]){    YE KR SKTA HO BUT BETEER IS TO USE ABS ABSLOUTE 
                                                                //FUNCTION...
        //  ans = (s[i]) - (s[i + 1]) ;
        //  }
        //  else {
        //      ans = (s[i + 1]) - (s[i]) ; 

        }
         return ans ;   
    }
};
