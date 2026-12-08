class Solution {
public:
    int compress(vector<char>& chars) {
       
        int n = chars.size() ;
        if (n == 1)  return 1 ; // 1 size ka hua toh vhi pr return 
        int i = 0 , j = 0 , idx = 0 ; //  sliding window 
        while (j < n){
            while (j < n && chars[i] == chars[j]){ // same hu toh compare kia or j ko aage badhyaa
               j++ ; 
            } 
            chars[idx++] = chars[i] ; //agle baar ke lia i = i + 1
            int count = j - i ; // repetation koi '' kitna baar hua count kia 
             if (count > 1 ){ 
            string cnt_str = to_string(count) ; // ek string bnaya usme jo count 1 se zdaa ha usee int to stirng convert krke rkhaa (12 = '1' '2')
             for (int k = 0; k < cnt_str.size(); k++) {
               chars[idx++] = cnt_str[k]; //push back kia 
             }
            }
             i = j ; // phla vo charector fir uska repated number hua firse loop chalaa and repeat hua 
        }
        return idx ; // leetcode aapke new compressed vector ka size maag rha so  
    }
};