// ═══════════════════════════════════════════════════════
// Problem: 907. Koko Eating Bananas
// Difficulty: Medium
// Topics: Array, Binary Search
// Runtime: N/A (Beats 0.0%)
// Memory: N/A (Beats 0.0%)
// Submitted: Dec 26, 2026
// Link: https://leetcode.com/problems/koko-eating-bananas/
// ═══════════════════════════════════════════════════════

class Solution {
public:
    long long checker(vector<int>& piles, int k){
        long long t = 0;
        for(int i : piles){
            t+= (1LL*i+k-1) / k;
        }
        return t;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 0;
        int s = 1;
        int ans;
        for(int i : piles){
            l = max(l, i);
        }
        while (l >= s){
            int mid = s + (l-s)/2;
            if(checker(piles, mid) <= h){              
                ans = mid;
                l = mid - 1;
            } else  s = mid + 1;
            

        }
        return ans;

    }
};


