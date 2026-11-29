#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int minProduct = 1;
        int maxProduct = 1;
        int ans = INT_MIN;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] < 0) {
                swap(minProduct, maxProduct);
            }
            minProduct = min(minProduct*nums[i], nums[i]);
            maxProduct = max(maxProduct*nums[i], nums[i]);
            ans = max(ans, maxProduct);
        }
        return ans;
    }
};