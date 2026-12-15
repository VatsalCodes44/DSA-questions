#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    bool isNStraightHand(vector<int>& nums, int groupSize) {
        map<int, int> mpp;
        for (int i = 0; i < nums.size(); i++) {
            mpp[nums[i]]++;
        }
        while (mpp.size() >= groupSize) {
            int last;
            int count = 0;
            auto it = mpp.begin();
            while  (it != mpp.end()) {
                auto [key, val] = *it;
                if (count != 0 && key != last+1) return false;
                else last = key;

                if (val == 1) it = mpp.erase(it);
                else {
                    it->second--;
                    it++;
                }
                count++;
                if (count == groupSize) break;
            }
            if (count != groupSize) return false;
        }
        if (mpp.size() != 0) return false;
        return true;
    }
};