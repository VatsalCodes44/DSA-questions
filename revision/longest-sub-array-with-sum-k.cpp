#include <bits/stdc++.h>

using namespace std;

class Solution {
  public:
    int longestSubarray(vector<int> &nums, int k) {
      unordered_map<int, int> mpp;
      int preSum = 0;
      int maxlen = 0;
      for (int i = 0; i < nums.size(); i++) {
        preSum+=nums[i];
        if (preSum == k) {
            maxlen = max(maxlen, i+1);
        }
        if (mpp.find(preSum-k) != mpp.end()) {
            maxlen = max(maxlen, i-mpp[preSum-k]);
        }
        
        if (mpp.find(preSum) == mpp.end()) mpp[preSum] = i;
      }
      return maxlen;
      
    }
};

int main () {
    vector<int> arr = {94, -33, -13, 40, -82, 94, -33, -13, 40, -82};
    Solution s;
    cout << s.longestSubarray(arr, 52);
}