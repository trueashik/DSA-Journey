# ═══════════════════════════════════════════════════════
# Problem: 125. Valid Palindrome
# Difficulty: Easy
# Topics: Two Pointers, String
# Runtime: 9 ms (Beats 50.2%)
# Memory: 19.8 MB (Beats 34.5%)
# Submitted: Dec 31, 2026
# Link: https://leetcode.com/problems/valid-palindrome/
# ═══════════════════════════════════════════════════════

class Solution:
    def isPalindrome(self, s: str) -> bool:
        r,l = len(s)-1, 0

        while r > l:
            while r > l and not s[l].isalnum():
                l += 1
            while  r > l and not s[r].isalnum():
                r -= 1

            if s[l].lower() != s[r].lower():
                return False
            l += 1
            r-= 1
        return True
