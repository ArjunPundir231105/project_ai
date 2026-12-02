class Solution {
public:

    ListNode* reverse(ListNode* head) {
        ListNode* temp = head;
        ListNode* prev = NULL;

        while (temp) {
            ListNode* x = temp->next;
            temp->next = prev;
            prev = temp;
            temp = x;
        }

        return prev;
    }

    ListNode* rotateRight(ListNode* head, int k) {

        if (!head || !head->next || k == 0)
            return head;

        // Find length
        int n = 0;
        ListNode* temp = head;

        while (temp) {
            n++;
            temp = temp->next;
        }

        k = k % n;

        if (k == 0)
            return head;

        // Step 1: Reverse entire list
        head = reverse(head);

        // Step 2: Split after k nodes
        temp = head;

        for (int i = 1; i < k; i++) {
            temp = temp->next;
        }

        ListNode* second = temp->next;
        temp->next = NULL;

        // Step 3: Reverse both parts
        ListNode* first = reverse(head);
        second = reverse(second);

        // Step 4: Connect both parts
        temp = first;

        while (temp->next) {
            temp = temp->next;
        }

        temp->next = second;

        return first;
    }
};