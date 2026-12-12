#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    void heapify(vector<int>& arr, int n, int i) {
        int left = i*2+1;
        int right = i*2+2;
        int smallest = i;
        if (left <= n && arr[left] < arr[smallest]) smallest = left;
        if (right <= n && arr[right] < arr[smallest]) smallest = right;

        if (i != smallest) {
            swap(arr[smallest], arr[i]);
            heapify(arr, n, smallest);
        }
    }
    void buildMinHeap(vector<int> &nums) {
        for (int i = nums.size()/2-1; i>=0; i--) {
            heapify(nums, nums.size()-1, i);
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