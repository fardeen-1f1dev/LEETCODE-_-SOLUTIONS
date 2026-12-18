class Solution {
public:
    int count;

    void merge_ans(vector<int> &a, vector<int> &b, vector<int> &arr) {
        int i = 0, k = 0, j = 0;
        
        // 1. Count reverse pairs
        while (i < a.size() && j < b.size()) {
            if ((long long)a[i] > (long long)2 * b[j]) {
                count += a.size() - i;
                j++;
            } else {
                i++;
            }
        }

        // 2. Normal merge sort
        i = 0; 
        j = 0; 
        while (i < a.size() && j < b.size()) {
            if (a[i] <= b[j]) {
                arr[k++] = a[i++];
            } else {
                arr[k++] = b[j++];
            }
        }
        while (i  < a.size()) arr[k++] = a[i++];
        while (j < b.size()) arr[k++] = b[j++];
    }

    void short_ans(vector<int> &arr) {
        int n = arr.size();
        if (n <= 1) return; // Safe base case

        vector<int> a(n / 2);
        vector<int> b(n - n / 2);
        int idx = 0;
        for (int i = 0; i < n / 2; i++) {
            a[i] = arr[idx++];
        }
        for (int i = 0; i < n - n / 2; i++) {
            b[i] = arr[idx++];
        }
        short_ans(a);
        short_ans(b);
        merge_ans(a, b, arr);
    }

    int reversePairs(vector<int>& arr) {
        count = 0;
        short_ans(arr);
        return count;
    }
};
