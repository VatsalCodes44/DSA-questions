#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    void heapify(vector<int> & arr, int i) {
        int n = arr.size();
        int left = 2*i+1;
        int right = 2*i+2;

        int largest = i;

        if (left < n && arr[left] > arr[largest]) largest = left;
        if (right < n && arr[right] > arr[largest]) largest = right;

        if (largest != i) {
            swap(arr[i], arr[largest]);
            heapify(arr, largest);
        }
    }
    vector<int> minToMaxHeap(vector<int> nums) {
        vector<int> ans = nums;
        int n = nums.size();
        for (int i = (n/2)-1; i >= 0; i--) {
            heapify(ans, i);
        }
        return ans;
    }
};