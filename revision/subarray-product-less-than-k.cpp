#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        if (k==0) return 0;
        int prod = 1;
        int l = 0, r = 0;
        int count = 0;
        while (r < nums.size()) {
            prod *= nums[r];
            while (prod >= k && l < r) {
                prod /= nums[l];
                l++;
            }

            if (prod < k) count += r-l+1;
            r++;

        }
        return count;
    }
};