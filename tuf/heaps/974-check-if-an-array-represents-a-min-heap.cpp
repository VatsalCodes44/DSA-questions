#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    bool isHeap(vector<int>& nums) {
        for (int i = nums.size()-1; i > 0; i--) {
            int parent = (i-1)/2;
            if (parent >= 0 && nums[parent] <= nums[i]) continue;
            else return false;
        }
        return true;
    }
};