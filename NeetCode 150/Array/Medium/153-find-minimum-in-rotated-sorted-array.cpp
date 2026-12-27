// ═══════════════════════════════════════════════════════
// Problem: 153. Find Minimum in Rotated Sorted Array
// Difficulty: Medium
// Topics: Array, Binary Search
// Runtime: 0 ms (Beats 100.0%)
// Memory: 14.1 MB (Beats 58.8%)
// Submitted: Dec 27, 2026
// Link: https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/
// ═══════════════════════════════════════════════════════

class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();
        if (nums.front() <= nums.back()) return nums.front();
        int ans = INT_MAX;
        int l = 0;
        int r = n-1;
        while(r >= l){
            int mid = l + ((r-l)/2) ;
            if(nums[mid] > nums[r]){
                l = mid + 1;
            } else {
                ans = min(nums[mid], ans);
                r = mid - 1;
            }
        }
        return ans;
        
    }
};
