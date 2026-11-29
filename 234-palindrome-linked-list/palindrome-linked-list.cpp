class Solution {
public:
    ListNode* reverse(ListNode* head) {

        if(head == NULL || head->next == NULL)
            return head;

        ListNode* help = reverse(head->next);

        head->next->next = head;
        head->next = NULL;

        return help;
    }

    bool isPalindrome(ListNode* head) {

        if(head == NULL || head->next == NULL)
            return true;

        ListNode* temp1 = head;
        ListNode* temp2 = head;

        while(temp1 != NULL && temp1->next != NULL) {
            temp1 = temp1->next->next;
            temp2 = temp2->next;
        }

        // Odd length: skip middle node
        if(temp1 != NULL) {
            temp2 = temp2->next;
        }

        // Reverse second half
        temp2 = reverse(temp2);

        ListNode* root = head;

        // Compare
        while(temp2 != NULL) {

            if(temp2->val != root->val)
                return false;

            temp2 = temp2->next;
            root = root->next;
        }

        return true;
    }
};