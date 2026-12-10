class Solution {
public:
    string reverseWords(string s) {
        int n = s.size() ;
        string ans ="" ; // khali string bnaa 
        int i = 0 , j = 0 ;
        while (j < n){
            while ( j < n && s[i] ==' ' && s[j] ==' '){ //agr agee space hua toh htaa degaa yee 
                i++ ;
                j++ ;
            }

             if (j == n) break ; // break zruri  line 7 extra space print krdega

             while (j < n && s[j] !=' ') j++ ;
            reverse (s.begin() + i , s.begin()+j) ; //j.begin es lia kyuki last end thori na ha or reverse inbuilt j - 1 pr chlta ha so 
             
             if(!ans.empty()){ //space add krega agr string empty nhi ha toh 
                ans +=' ' ;
            }
            ans += s.substr(i , j - i) ; // sub strings add hogi 
           
            i = j ;  

        }
         reverse(ans.begin() , ans.end()) ;
         return ans ;
    }
};