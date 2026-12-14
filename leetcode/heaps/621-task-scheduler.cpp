#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        if (n == 0)
            return tasks.size();

        vector<int> arr(26, 0);

        for (int i = 0; i < tasks.size(); i++)
            arr[tasks[i]-'A']++;

        priority_queue<int> maxHeap;

        for (int i = 0; i < 26; i++) {
            if (arr[i]) maxHeap.push(arr[i]);
        }

        queue<pair<int, int>> q;

        int time = 0;

        while (!maxHeap.empty() || !q.empty()) {
            if (!q.empty() && q.front().second == time) {
                auto top = q.front();
                q.pop();
                maxHeap.push(top.first);
            }
            time++;
            if (!maxHeap.empty()) {
                int freq = maxHeap.top();
                maxHeap.pop();
                freq--;
                if (freq > 0) {
                    q.push({freq, time + n});
                }
            }
        }

        return time;
    }
};