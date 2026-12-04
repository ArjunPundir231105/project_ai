class Solution {
public:
    ListNode* reverse(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* curr = head;

        while (curr) {
            ListNode* nextNode = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nextNode;
        }

        return prev;
    }

    ListNode* removeNodes(ListNode* head) {
        head = reverse(head);

        ListNode* temp = head;
        int x = head->val;

        while (temp && temp->next) {
            if (temp->next->val < x) {
                temp->next = temp->next->next;
            }
            else {
                temp = temp->next;
                x = temp->val;
            }
        }

        return reverse(head);
    }
};