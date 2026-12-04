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
    ListNode* removeZeroSumSublists(ListNode* head) {
        ListNode* dummy = new ListNode(0);
        dummy->next = head;
        ListNode* temp = head;
        unordered_map<int,ListNode*>mp;
        int sum=0;
        mp[0] = dummy;
        while(temp){
            sum+=temp->val;
            mp[sum]=temp;
            temp=temp->next;
        }
        ListNode* curr = dummy;
        sum=0;
        while(curr){
            sum+=curr->val;
            curr->next = mp[sum]->next;
            curr=curr->next;
        }
        return dummy->next;
    }
};