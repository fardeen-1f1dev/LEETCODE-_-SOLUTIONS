class Solution {
public:

     bool notvalid (char ch) { //rem values ..................................
        if (ch >= 65 && ch <= 90 ) return false ; //all cap letters
        else if (ch >= 97 && ch <= 122 ) return false ; // all small letters
        else if (ch >= 48 && ch <= 57 ) return false ; // all 0 to 9 digit 
        return  true ;
     }

    bool isPalindrome(string s) {
        int j = s.size() - 1 ;
        int i = 0 ; 
        while (i < j){

            char x = s[i] , y = s[j] ;
             if (x >= 65 && x <= 90 ) x += 32 ; //conversion of cap - small
             if (y >= 65 && y <= 90 ) y += 32 ; // koi ek direction se krnaa 

            if (notvalid(x))  i++ ; //call function 
            else if (notvalid(y))  j--  ; // ignoring other charector 

            else if ( x != y ){ //hmko agr != ha tb hi hoga agrr == krke true wla
             return false ; // aproach leta toh ek true hone ke bad fucn khtm ..
            }

            else {//optional ha chaho toh if else ke bhr bhi lelo but sath ma 
            i++ ; // nhi agl se okk 
            j-- ;
            }
            
        }
        return true  ;
    }
};