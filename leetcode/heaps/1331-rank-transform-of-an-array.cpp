#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    struct Compare {
        bool operator()(pair<int, int> a, pair<int, int> b) {
            return a.first > b.first;
        }
    };
    vector<int> arrayRankTransform(vector<int>& arr) {
        vector<int> ans(arr.size());
        ans.reserve(arr.size());
        priority_queue<pair<int, int>, vector<pair<int, int>>, Compare> pq;
        for (int i = 0; i < arr.size(); i++) {
            pq.push({arr[i], i});
        }

        int rank = 0;
        int last = 0;

        while (!pq.empty()) {
            auto [val, idx] = pq.top();
            if (rank == 0) {
                rank++;
                last = val;
            } else if (last != val){
                rank++;
                last = val;
            }
            pq.pop();
            ans[idx] = rank;
        }
        return ans;
    }
};