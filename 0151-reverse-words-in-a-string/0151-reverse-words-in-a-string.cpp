class Solution {
public:
    string reverseWords(string s) {
        
        int n = s.size() ;
         string ans = "";
        int i = 0 , j = 0 ;
        while (j < n){
            if(s[j] ==' ' && s[i] ==' ' ){
            i++ ;
            j++ ;
            }
            while (s[j] !=' ' && j < n) j++ ;
            reverse(s.begin() + i , s.begin() + j) ;
            if (!ans.empty()) {
                ans += ' ';
            }
             ans += s.substr(i , j - i) ;
            i = j ;
             while ( j < n && s[j] ==' ' && s[i] ==' '  ){
                i++ ;
                j++ ;
             } 
        }
          reverse(ans.begin() , ans.end());
          return ans ;
            

        
        
        
    }
};