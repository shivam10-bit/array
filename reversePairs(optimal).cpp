#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int reversePairs(vector<int>& nums) {
        if (nums.size() < 2) return 0;
        vector<int> temp(nums.size());
        return mergesortCount(nums, 0, (int)nums.size() - 1, temp);
    }

private:
    int mergesortCount(vector<int>& a, int lo, int hi, vector<int>& temp) {
        if (lo >= hi) return 0;
        int mid = lo + (hi - lo) / 2;
        int cnt = 0;
        cnt += mergesortCount(a, lo, mid, temp);
        cnt += mergesortCount(a, mid + 1, hi, temp);

        // Count reverse pairs across halves.
        int j = mid + 1;
        for (int i = lo; i <= mid; ++i) {
            // Use long long to avoid overflow when doubling.
            while (j <= hi && (long long)a[i] > 2LL * (long long)a[j]) {
                ++j;
            }
            cnt += (j - (mid + 1));
        }

        // Standard merge of two sorted halves.
        int i = lo, k = lo;
        j = mid + 1;
        while (i <= mid && j <= hi) {
            if (a[i] <= a[j]) temp[k++] = a[i++];
            else temp[k++] = a[j++];
        }
        while (i <= mid) temp[k++] = a[i++];
        while (j <= hi) temp[k++] = a[j++];
        for (int t = lo; t <= hi; ++t) a[t] = temp[t];

        return cnt;
    }
};
