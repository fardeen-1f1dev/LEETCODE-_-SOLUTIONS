class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int n = arr.size() ;
        int lo = 1 , hi = n - 2 ;
       
        while(lo <= hi ){
            int mid = lo +  (hi - lo) / 2 ; // int overflow na ho 
            if (arr[mid - 1] < arr[mid] && arr[mid + 1] > arr[mid]){
                //right walaa bara ha so 
                lo = mid + 1 ;
            }
            else if (arr[mid - 1] > arr[mid] && arr[mid + 1] < arr[mid]){
                hi = mid - 1 ; // left walaa baraa h soo 
            }
            else {//mid sbse baada ha to return krdooo sidhaa 
              return mid ;
            }            
        }
        
        return -1 ;
    }
};