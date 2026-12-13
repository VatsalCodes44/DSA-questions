#include <bits/stdc++.h>

using namespace std;

class KthLargest {
    int k;
    priority_queue<int, vector<int>, greater<int>> pq;

public:
    KthLargest(int k, vector<int>& nums) {
        pq = priority_queue<int, vector<int>, greater<int>>();
        for (auto i : nums) {
            pq.push(i);
            if (pq.size() > k)
                pq.pop();
        }
        this->k = k;
        while (pq.size() > k)
            pq.pop();
    }

    int add(int val) {
        pq.push(val);
        if (pq.size() > k)
            pq.pop();
        return pq.top();
    }
};
