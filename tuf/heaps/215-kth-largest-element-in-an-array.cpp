#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int partition(vector<int>& arr, int l, int r){
        int pivot = arr[l];
        int i = l+1;
        int j = r;

        while (i <= j) {

            while (i <= r && arr[i] >=  pivot) i++;
            while (j >= l+1 && arr[j] <  pivot) j--;

            if (i < j) {
                swap(arr[i], arr[j]);
            }
        }
        swap(arr[l], arr[j]);
        return j;
    }

    void qS(vector<int>& arr, int l, int r, int k) {
        if (l >= r) return;

        int partitionIdx = partition(arr, l, r);
        
        if (partitionIdx == k) return;
        else if (partitionIdx < k){
            qS(arr, partitionIdx+1, r, k);
        }
        else qS(arr, l, partitionIdx-1, k);
    }

    int findKthLargest(vector<int>& nums, int k) {
        qS(nums, 0, nums.size()-1, k-1);
        return nums[k-1];
    }
};