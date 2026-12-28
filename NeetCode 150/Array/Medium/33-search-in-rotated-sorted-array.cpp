// ═══════════════════════════════════════════════════════
// Problem: 33. Search in Rotated Sorted Array
// Difficulty: Medium
// Topics: Array, Binary Search
// Runtime: 0 ms (Beats 100.0%)
// Memory: 15.2 MB (Beats 43.0%)
// Submitted: Dec 28, 2026
// Link: https://leetcode.com/problems/search-in-rotated-sorted-array/
// ═══════════════════════════════════════════════════════

class Solution {
public:
    int minelm(vector<int>& nums){
        int l = 0;
        int r = nums.size()-1;
        int ans = 0;
        while(r >= l){
            int mid = l +(r-l)/2;
            if(nums[mid] > nums[r]){
                l = mid+1;
            }else{
                if(nums[ans] > nums[mid]){
                    ans = mid;
                }
                r = mid-1;
            }
        }
        return ans;
    }
    int search(vector<int>& nums, int target) {
        if(nums.empty()) return -1;
        int minidx = minelm(nums);
        int n = nums.size();
        int l = 0;
        int r = n-1;
        if (target == nums[minidx]){
            return minidx;
        }else if(target < nums[minidx]) return -1;
        if(target > nums[r]){
            r = minidx-1;
        }else if(target < nums[r]){
            l = minidx+1;
        }else return r;
        while(r >= l){
            int mid = l + (r-l)/2;            
            if(target > nums[mid]){
                l = mid+1;
            }else{
                if(target == nums[mid]) return mid;
                r = mid-1;
            }
        }
        return -1;
        
    }
};
