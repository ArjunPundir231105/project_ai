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
    ListNode* rotateRight(ListNode* head, int k) {
        if (!head || !head->next) return head;
        ListNode* temp = head;
        int cnt = 1;
        while(temp->next){
            cnt++;
            temp=temp->next;
        }
        if(k%cnt == 0) return head;
        k = k%cnt;
        temp->next = head;
        temp = head;
        for(int i=1;i<cnt-k;i++) temp=temp->next;
        ListNode* first = temp->next;
        temp->next = NULL;
        return first;

    }
};