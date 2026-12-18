class Solution {
public:
    int count;

    void merge_ans(vector<int> &arr, int low, int mid, int high) {
        // 1. Pehle Reverse Pairs count karein
        int i = low;
        int j = mid + 1;
        while (i <= mid && j <= high) {
            if ((long long)arr[i] > 2LL * arr[j]) {
                count += (mid - i + 1);
                j++;
            } else {
                i++;
            }
        }

        // 2. Ab normal merge sort
        vector<int> temp;
        i = low;
        j = mid + 1;
        while (i <= mid && j <= high) {
            if (arr[i] <= arr[j]) {
                temp.push_back(arr[i++]);
            } else {
                temp.push_back(arr[j++]);
            }
        }

        while (i <= mid) temp.push_back(arr[i++]);
        while (j <= high) temp.push_back(arr[j++]);

        for (int k = low; k <= high; k++) {
            arr[k] = temp[k - low];
        }
    }

    void short_ans(vector<int> &arr, int low, int high) {
        if (low >= high) return;

        int mid = low + (high - low) / 2;
        short_ans(arr, low, mid);
        short_ans(arr, mid + 1, high);
        merge_ans(arr, low, mid, high);
    }

    int reversePairs(vector<int>& arr) {
        count = 0;
        short_ans(arr, 0, arr.size() - 1);
        return count;
    }
};
