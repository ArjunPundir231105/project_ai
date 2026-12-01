/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode* temp1 = headA;
        ListNode* temp2 = headB;
        ListNode* temp3 = headA;
        ListNode* temp4 = headB;
        int cnt1=0;
        while(temp1){
            temp1 = temp1->next;
            cnt1++;
        }
        int cnt2=0;
        while(temp2){
            temp2 = temp2->next;
            cnt2++;
        }
        int x = cnt2-cnt1;
        if(x<0) for(int i=0;i<-x;i++) temp3=temp3->next;
        else for(int i=0;i<x;i++) temp4=temp4->next;

        while(temp3 && temp4){
            if(temp3 == temp4) return temp3;
            temp3=temp3->next;
            temp4=temp4->next;
        }

        return NULL;
    }
};