#include<stdio.h>
#include<vector>
#include<algorithm>
using namespace std;
class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>> ans;
        if (intervals.empty()) {
            return ans;
        }
        // Sort by start time
        sort(intervals.begin(), intervals.end());
        
        // Go through intervals one by one
        for (auto &intv : intervals) {
            if (ans.empty() || intv[0] > ans.back()[1]) {
                // No overlap, so push this interval
                ans.push_back(intv);
            } else {
                // Overlap, so merge with the last one
                ans.back()[1] = max(ans.back()[1], intv[1]);
            }
        }
        return ans;
    }
};
