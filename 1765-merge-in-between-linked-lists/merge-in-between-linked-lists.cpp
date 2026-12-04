class Solution {
public:
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {

        ListNode* prevA = list1;
        for (int i = 0; i < a - 1; i++) {
            prevA = prevA->next;
        }

        ListNode* ptrB = list1;
        for (int i = 0; i < b; i++) {
            ptrB = ptrB->next;
        }

        // Connect before a to list2
        prevA->next = list2;

        // Find last node of list2
        ListNode* temp = list2;
        while (temp->next != NULL) {
            temp = temp->next;
        }

        // Connect list2 to node after b
        temp->next = ptrB->next;

        return list1;
    }
};