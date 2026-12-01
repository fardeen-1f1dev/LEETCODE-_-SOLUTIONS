class Solution {
public:
    bool searchMatrix(vector<vector<int>>& arr, int target) {
        int n = arr.size() ,  m = arr[0].size() ;

        // esma main ha conversion {emsa rows set hua fir usma m coloums elemts fill hua }
        
       int lo = 0 , hi = (m * n ) - 1 ; //last no of element  n * m hogaaa 

       while(lo <= hi){
         int mid = lo + (hi - lo) / 2 ; // normal binnary search se middle nikaala 
         int row = mid / m ;
           // us index ko 2-D vector ke index ma convert krna hoga 
           // [row] divide - means hr "m" number of elemnts ke baad row +1 hota rhega 
        
         int col = mid % m ; 
         //[col] modulus - jb jb index +1 hoga tb tb coloum + 1 hoga < m  tk 
         // M + 1 - hogyaa toh reset hoke colm bhi fir 0 se chalega  

         if (arr[row][col] == target ) return true ;
         if (arr[row][col] < target ) {
            lo = mid + 1 ;
         }
         else {
         hi = mid - 1 ;
         }
       }
        
        return false ; 
    }
};