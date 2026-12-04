class Solution {
public:
    ListNode* swapNodes(ListNode* head, int k) {
        ListNode* a = head;
        ListNode* b = head;

        // Find kth node from beginning
        for(int i = 1; i < k; i++) {
            a = a->next;
        }

        // Find kth node from end
        ListNode* temp = a;

        while(temp->next) {
            temp = temp->next;
            b = b->next;
        }

        // Swap values
        swap(a->val, b->val);

        return head;
    }
};