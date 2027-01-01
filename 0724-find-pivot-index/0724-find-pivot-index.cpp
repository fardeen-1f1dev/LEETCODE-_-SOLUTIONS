class Solution {
public:
    int pivotIndex(vector<int>& arr) {
        int n = arr.size() ;
        int left_part = 0 ;
        int right_part = 0 ;
        for (int i = 0 ; i < n ; i++){
            left_part += arr[i] ;
        }
        for (int j = 0 ; j < n ; j++){
            left_part -= arr[j] ;
            if (left_part == right_part) return j ;
            right_part += arr[j] ;
        }
        return -1 ;
    }
};