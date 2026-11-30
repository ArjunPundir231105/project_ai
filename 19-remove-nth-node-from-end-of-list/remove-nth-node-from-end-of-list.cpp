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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* temp = head;
        ListNode* temp1 = head;
        int cnt = 0;
        while(temp != NULL){
            cnt++;
            temp = temp->next;
        }
        int x = cnt - n ;
        ListNode* prev = NULL;
        while(x){
            x--;
            prev = temp1;
            temp1 = temp1->next;
        }
        if(prev == NULL) return temp1->next;
       if(prev != NULL) prev->next = temp1->next;
       temp1->next = NULL;
       return head;
    }
};