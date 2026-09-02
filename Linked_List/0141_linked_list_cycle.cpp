class Solution {
public:
    bool hasCycle(ListNode *head) {
        // Step 1: Edge case → empty list or single node
        if (!head || !head->next) return false;

        // Step 2: Initialize slow and fast pointers
        ListNode* slow = head;
        ListNode* fast = head;

        // Step 3: Traverse the list
        while (fast && fast->next) {
            slow = slow->next;           // move 1 step
            fast = fast->next->next;     // move 2 steps

            // Step 4: If they meet → cycle exists
            if (slow == fast) return true;
        }

        // Step 5: If fast reaches NULL → no cycle
        return false;
    }
};
