#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        unordered_map<int, int> mpp;
        int preSum = 0;
        int count = 0;
        for (int i = 0; i< nums.size(); i++) {
            preSum += nums[i];
            if (preSum%k == 0) count++;
            if (mpp.find(((preSum%k)+k)%k) != mpp.end()) {
                count += mpp[((preSum%k)+k)%k];
            }
            mpp[((preSum%k)+k)%k]++;
        }
        return count;
    }
};