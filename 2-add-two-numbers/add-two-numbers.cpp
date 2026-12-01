class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {

        ListNode* helper = new ListNode(0);
        ListNode* help = helper;

        ListNode* L1 = l1;
        ListNode* L2 = l2;

        int carry = 0;

        while(L1 || L2 || carry) {

            int a = 0;
            int b = 0;

            if(L1) {
                a = L1->val;
                L1 = L1->next;
            }

            if(L2) {
                b = L2->val;
                L2 = L2->next;
            }

            int x = a + b + carry;

            carry = x / 10;

            help->next = new ListNode(x % 10);
            help = help->next;
        }

        return helper->next;
    }
};