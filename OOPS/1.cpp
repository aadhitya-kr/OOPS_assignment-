```
#include <bits/stdc++.h>
using namespace std;

vector<pair<int,int>> mergeIntervals(vector<pair<int,int>>& intervals) {
    if (intervals.empty()) return {};

    // Step 1: sort by starting time
    sort(intervals.begin(), intervals.end());

    vector<pair<int,int>> merged;
    merged.push_back(intervals[0]);

    for (int i = 1; i < intervals.size(); i++) {
        auto &last = merged.back();
        auto &curr = intervals[i];

        if (curr.first <= last.second) {
            // Overlapping: merge them
            last.second = max(last.second, curr.second);
        } else {
            // Non-overlapping: add new interval
            merged.push_back(curr);
        }
    }
    return merged;
}

int main() {
    vector<pair<int,int>> intervals = {{1, 3}, {2, 6}, {8, 10}, {15, 18}};
    vector<pair<int,int>> result = mergeIntervals(intervals);

    for (auto &p : result)
        cout << "[" << p.first << ", " << p.second << "] ";
    return 0;
}
```
