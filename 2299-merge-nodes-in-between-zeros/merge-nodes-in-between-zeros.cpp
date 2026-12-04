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
    ListNode* mergeNodes(ListNode* head) {
        ListNode* ans = head;
        ListNode* temp = head;
        ListNode* prev = NULL;
        int sum=0;
        temp = temp->next;
        while(temp){
         if(temp->val == 0){
          ans->val = sum;
          prev = ans;
          ans=ans->next;
          sum=0;
         }
         sum+=temp->val;
         temp=temp->next;
        }
        prev->next = NULL;
        return head;
    }
};