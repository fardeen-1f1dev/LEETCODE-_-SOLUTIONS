class Solution {
public:
    string reverseWords(string s) {
        int n = s.size() ;
        string ans ="" ;
        int i = 0 , j = 0 ;
        while (j < n){
            while ( j < n && s[i] ==' ' && s[j] ==' '){
                i++ ;
                j++ ;
            
            }
             if (j == n) break;
             while (j < n && s[j] !=' ') j++ ;
            reverse (s.begin() + i , s.begin()+j) ;
             
             if(!ans.empty()){
                ans +=' ' ;
            }
            ans += s.substr(i , j - i) ;
           
            i = j ; 

        }
         reverse(ans.begin() , ans.end()) ;
         return ans ;
    }
};