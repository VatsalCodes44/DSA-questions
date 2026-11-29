#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int k = 0;
        unordered_map<int, int> mpp;
        int maxLen = 0;
        int preSum = 0;
        for (int i = 0; i < nums.size(); i++) {
            preSum += nums[i] == 0 ? -1 : 1;
            if (preSum == k)
                maxLen = max(maxLen, i + 1);
            else if (mpp.find(preSum - k) != mpp.end())
                maxLen = max(maxLen, i-mpp[preSum - k]);

            if (mpp.find(preSum - k) == mpp.end())
                mpp[preSum - k] = i;
        }
        return maxLen;
    }
};

int main () {
    vector<int> arr = {0,1,1,1,1,1,0,0,0};
    Solution s;
    cout << s.findMaxLength(arr);
}