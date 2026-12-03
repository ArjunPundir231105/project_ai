class Solution {
public:
    vector<ListNode*> splitListToParts(ListNode* head, int k) {
        int n = 0;
        ListNode* temp = head;

        while (temp) {
            n++;
            temp = temp->next;
        }

        int x = n / k;
        int y = n % k;

        vector<ListNode*> ans;

        temp = head;

        while (k--) {
            ans.push_back(temp);

            int sz = x + (y > 0);

            while (sz-- > 1) {
                temp = temp->next;
            }

            if (temp) {
                ListNode* next = temp->next;
                temp->next = NULL;
                temp = next;
            }

            if (y > 0) y--;
        }

        return ans;
    }
};