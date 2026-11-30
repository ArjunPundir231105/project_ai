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
    ListNode* deleteMiddle(ListNode* head) {
        // If there's only one node, delete it
        if (!head || !head->next) return nullptr;
    
        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* prev = nullptr;

        // Move fast by 2 steps and slow by 1 step
        while (fast && fast->next) {
            fast = fast->next->next;
            prev = slow;
            slow = slow->next;
        }

        if(prev == NULL) {
            ListNode* newHead = slow->next;
            delete slow;
            return newHead;
        }

        // Delete the middle node (slow)
        prev->next = slow->next;
        delete slow;

        return head;
    }
};
