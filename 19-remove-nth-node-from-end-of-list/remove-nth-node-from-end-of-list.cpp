class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {

        ListNode* fast = head;
        ListNode* slow = head;

        // Move fast n steps ahead
        for(int i = 0; i < n; i++) {
            fast = fast->next;
        }

        // If fast becomes NULL, delete head
        if(fast == NULL) {
            ListNode* newHead = head->next;
            delete head;
            return newHead;
        }

        // Move both pointers
        while(fast->next != NULL) {
            fast = fast->next;
            slow = slow->next;
        }

        // Delete target node
        ListNode* del = slow->next;
        slow->next = del->next;
        delete del;

        return head;
    }
};