// ═══════════════════════════════════════════════════════
// Problem: 74. Search a 2D Matrix
// Difficulty: Medium
// Topics: Array, Binary Search, Matrix
// Runtime: 0 ms (Beats 100.0%)
// Memory: 13.4 MB (Beats 23.0%)
// Submitted: Dec 25, 2026
// Link: https://leetcode.com/problems/search-a-2d-matrix/
// ═══════════════════════════════════════════════════════


class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        if (matrix.empty() || matrix[0].empty()) return false;

        int n = matrix.size();
        int m = matrix[0].size();

        int l = 0;
        int r = n - 1;
        int idx = r;

        while (r >= l) {
            int b = l + (r - l) / 2;
            if (target < matrix[b].back()) {
                if (target >= matrix[b].front()) {
                    idx = b;
                    break;
                }
                r = b - 1;
            } else if (target > matrix[b].back()) {
                l = b + 1;
            } else {
                return true;
            }
        }

        if (r < l) return false;

        l = 0;
        r = m - 1;
        while (r >= l) {
            int b = l + (r - l) / 2;
            if (target < matrix[idx][b]) {
                r = b - 1;
            } else if (target > matrix[idx][b]) {
                l = b + 1;
            } else {
                return true;
            }
        }

        return false;
    }
};

