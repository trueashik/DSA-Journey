// ═══════════════════════════════════════════════════════
// Problem: 21. Merge Two Sorted Lists
// Difficulty: Easy
// Topics: Linked List, Recursion
// Runtime: 0 ms (Beats 100.0%)
// Memory: 19.3 MB (Beats 78.3%)
// Submitted: Dec 31, 2026
// Link: https://leetcode.com/problems/merge-two-sorted-lists/
// ═══════════════════════════════════════════════════════

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* dummy = new ListNode();
        ListNode* curr1 = list1;
        ListNode* curr2 = list2;
        ListNode* prev = dummy;

        while(curr1 && curr2){
            if(curr1->val >= curr2->val){
                prev->next = curr2;
                curr2 = curr2->next;
            }else {
                prev->next = curr1;
                curr1 = curr1->next;
            }    
            prev = prev->next;
        }
        if(!curr1){
            prev->next = curr2;
        }else prev->next = curr1;

        return dummy->next;

        
    }
};
