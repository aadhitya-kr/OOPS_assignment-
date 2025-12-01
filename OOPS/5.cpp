```
#include <bits/stdc++.h>
using namespace std;

vector<pair<int,int>> twoSumPairs(vector<int>& nums, int target) {
    unordered_map<int, int> mp;      // value → count
    set<pair<int,int>> result;       // to store unique sorted pairs

    for (int num : nums) {
        int complement = target - num;

        if (mp[complement] > 0) {
            int a = min(num, complement);
            int b = max(num, complement);
            result.insert({a, b});
        }
        mp[num]++; // store current number
    }

    return vector<pair<int,int>>(result.begin(), result.end());
}

int main() {
    vector<int> arr = {2, 7, 11, 15, 7, -2, 9, 1};
    int target = 9;

    vector<pair<int,int>> ans = twoSumPairs(arr, target);

    for (auto &p : ans)
        cout << "(" << p.first << ", " << p.second << ") ";
    return 0;
}
```