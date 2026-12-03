class Solution {
public:
    int scoreOfString(string s) {
        int n = s.size() ;
        int ans = 0 ;
        int value = 0 ;
        for (int i = 0 ; i < n - 1 ; i++){
         if (s[i] > s[i+1]){
         ans = (s[i]) - (s[i + 1]) ;
         }
         else {
             ans = (s[i + 1]) - (s[i]) ; 
         }
         value += ans ;
        

        }
      return value ;   
    }
};