class Solution {
public:
    void parentheses ( string s , int opening , int closeing , int n  ,    vector<string>& ans  ){
         if (closeing == n){
         ans.push_back(s) ;
          return ; //
         }
         if (opening < n ) parentheses (s + "(" , opening + 1, closeing , n , ans);
         //
         if (closeing < opening ) parentheses (s +")" , opening , closeing + 1 , n ,ans);
    //  back tracking se or best hogaa and ye except dono baar kr sktee ha empty string bnayaa and fir add kiaa hmesaa closing >= opening hoga dhyaan rkhaa   

    }

    vector<string> generateParenthesis(int n) {
        vector <string> ans ;
        parentheses ("" , 0 , 0 , n , ans) ;
        return ans ;
        
    }
};