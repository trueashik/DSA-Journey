// ═══════════════════════════════════════════════════════
// Problem: 141. Linked List Cycle
// Difficulty: Easy
// Topics: Hash Table, Linked List, Two Pointers, Floyd's Cycle Finding Algorithm
// Runtime: 10 ms (Beats 51.2%)
// Memory: 11.8 MB (Beats 78.9%)
// Submitted: Jan 1, 2027
// Link: https://leetcode.com/problems/linked-list-cycle/
// ═══════════════════════════════════════════════════════

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    bool hasCycle(ListNode *head) {
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast && fast->next && fast->next->next){
            slow = slow->next;
            fast = fast->next->next;
            if (slow == fast) return true;            
        }
        return false;
    }
};
