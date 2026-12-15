// Solved Leetcode 852 Peak Index in a Mountain Array

class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int n = arr.size();
        int l = 0;
        int r = n - 1;
        int ans = 0;

        while((l<=r) && (l>=0 && r <= n-1)) {
            int mid = r - (r - l)/2;
            if(arr[mid] > arr[mid+1]) {
                ans = mid;
                r = mid - 1;
            } else {
                l = mid + 1; 
            }
        }

        return ans;
    }
};