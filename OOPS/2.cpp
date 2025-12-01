```
#include <bits/stdc++.h>
using namespace std;

vector<int> topKFrequent(vector<int>& nums, int k) {
    unordered_map<int,int> freq;  
    for (int num : nums)
        freq[num]++;

    // max heap: {frequency, number}
    priority_queue<pair<int,int>> pq;

    for (auto &p : freq)
        pq.push({p.second, p.first});

    vector<int> result;
    while (k-- && !pq.empty()) {
        result.push_back(pq.top().second);
        pq.pop();
    }
    return result;
}

int main() {
    vector<int> arr = {1, 1, 1, 2, 2, 3, 3, 3, 3};
    int k = 2;

    vector<int> ans = topKFrequent(arr, k);
    for (int x : ans) cout << x << " ";
    return 0;
}

```