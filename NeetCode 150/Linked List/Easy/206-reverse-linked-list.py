# ═══════════════════════════════════════════════════════
# Problem: 206. Reverse Linked List
# Difficulty: Easy
# Topics: Linked List, Recursion
# Runtime: 0 ms (Beats 100.0%)
# Memory: 20.6 MB (Beats 7.6%)
# Submitted: Jan 1, 2027
# Link: https://leetcode.com/problems/reverse-linked-list/
# ═══════════════════════════════════════════════════════

# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next
class Solution:
    def reverseList(self, head: ListNode | None) -> ListNode | None:
        curr = head
        prev = None
        while curr:
            tmp = curr.next
            curr.next = prev
            prev = curr
            curr = tmp
        return prev
