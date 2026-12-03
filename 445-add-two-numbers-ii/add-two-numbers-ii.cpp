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
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = NULL;
        ListNode* temp = head;

        while (temp) {
            ListNode* front = temp->next;
            temp->next = prev;
            prev = temp;
            temp = front;
        }

        return prev;
    }
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* L1 = reverseList(l1);
        ListNode* L2 = reverseList(l2);
        int carry = 0;
        ListNode* dummy = new ListNode(0);
        ListNode* dum = dummy;

        while(L1 || L2 || carry){
            int sum = carry;
            if(L1){
                sum+=L1->val;
                L1=L1->next;
            }
            if(L2){
                sum+=L2->val;
                L2=L2->next;
            }
            carry = sum/10;
            ListNode* key = new ListNode(sum%10);
            dum->next = key;
            dum = dum->next;
        }
        return reverseList(dummy->next);
    }
};