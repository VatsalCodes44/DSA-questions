#include <bits/stdc++.h>

using namespace std;

class Solution {
    struct Compare {
        bool operator() (pair<int, int>& a, pair<int, int> &b) {
            return a.second < b.second;
        }
    };
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mpp;
        for (int i = 0; i < nums.size(); i++) {
            mpp[nums[i]]++;
        }
        priority_queue<pair<int, int>, vector<pair<int, int>>, Compare> pq;
        auto it = mpp.begin();
        for (it; it != mpp.end();) {
            pq.push({it->first, it->second});
            it = mpp.erase(it);
        }
        vector<int> ans;
        while (!pq.empty()) {
            k--;
            ans.push_back(pq.top().first);
            pq.pop();
            if (k == 0) break;
        }
        return ans;
    }
};