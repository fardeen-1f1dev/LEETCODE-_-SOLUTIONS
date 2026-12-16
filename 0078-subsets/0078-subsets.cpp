class Solution {
public:
 void power_set( int idx , vector<int>ans , vector<int>& arr ,vector<vector<int>>   &final_answer) {
 
 if (idx == arr.size()){
    final_answer.push_back(ans) ;
    return ;
 }

    power_set(idx + 1 , ans , arr , final_answer) ; //skip kia 
    ans.push_back(arr[idx]) ; // push pack kia 
     power_set(idx + 1 , ans , arr , final_answer) ; //skip kia 
    }

    vector<vector<int>> subsets(vector<int>& arr) {
       vector<int>ans ;
        vector<vector<int>> final_answer ; 
        power_set(0 , ans , arr , final_answer)  ; // bheja 
        return final_answer ;// vector of vector return krna tha 

    }
};