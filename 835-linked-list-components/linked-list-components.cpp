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
    int numComponents(ListNode* head, vector<int>& nums) {
        int cnt = 0;
        unordered_set<int> st(nums.begin(),nums.end());
        bool check = true;
        while(head){
            if(st.count(head->val)) {
                if(check) cnt++;
                check = false;
            }
            else check = true;
            head = head->next;
        }
        return cnt;
    }
};