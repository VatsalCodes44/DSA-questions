#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    void buildMinHeap(vector<int> &nums) {
        int i = 1;
        while (i < nums.size()) {
            int idx = i;
            while (idx > 0) {
                int parent = (idx-1)/2;
                if (nums[parent] > nums[idx]) {
                    swap(nums[parent], nums[idx]);
                    idx = parent;
                }
                else break;
            }
            i++;
        }
    }
};

int main () {
    Solution s;
    vector<int> arr = {6, 5, 2, 7, 1, 7};
    s.buildMinHeap(arr);
    for (auto i: arr) cout << i << " ";
    cout << endl;
    cout << "1 5 2 7 6 7" << endl;
}