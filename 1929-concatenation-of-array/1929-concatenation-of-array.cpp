class Solution {
public:
    vector<int> getConcatenation(vector<int>& arr) {
        int n = arr.size() ;
        vector<int>ans(2*n) ;
        int idx = 0 ;
        for (int i = 0 ; i < n ; i++){
         ans[idx++] = arr[i] ;
        }
        for (int i = 0 ; i < n ; i++){
         ans[idx++] = arr[i] ;
        }
        return ans ;
    }
};