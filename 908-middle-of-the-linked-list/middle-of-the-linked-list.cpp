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
    ListNode* middleNode(ListNode* head) {
        int count=1;
        ListNode* temp=head;
        ListNode* ans=head;
        while(temp->next){
            temp=temp->next;
            count++;
        }
        count = count/2 + 1;
        while(1){
            if(count == 1) break;
            ans=ans->next;
            count--;
        }
        return ans;
    }
};