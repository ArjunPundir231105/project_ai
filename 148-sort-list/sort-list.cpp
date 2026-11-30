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
    ListNode* sortList(ListNode* head) {
        if(!head || !head->next) return head;

        ListNode* mid=getmid(head);
        ListNode* second=mid->next;
        mid->next=NULL;

        ListNode* firstSort=sortList(head);
        ListNode* secondSort=sortList(second);

        return merge(firstSort,secondSort);
    }
private:
      ListNode* getmid(ListNode* head){

        ListNode* slow=head;
        ListNode* fast=head->next;
        
        while(fast && fast->next){
        slow=slow->next;
        fast=fast->next->next;
        }
        return slow;
      }
private:
      ListNode* merge(ListNode* L1,ListNode* L2){
        ListNode* buffer= new ListNode(0);
        ListNode* tail= buffer;
        while(L1 && L2){
            if(L1->val<L2->val){
                tail->next=L1;
                L1=L1->next;
            }
            else{
                tail->next=L2;
                L2=L2->next;
            }
        tail=tail->next;    
        }
      if(L1) tail->next=L1;
      if(L2) tail->next=L2;

      return buffer->next;  
      }          
};