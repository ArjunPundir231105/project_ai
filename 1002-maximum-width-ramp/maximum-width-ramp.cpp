class Solution {
public:
    int maxWidthRamp(vector<int>& nums) {
        stack<int> st;
        int n = nums.size();
        int ans = 0;

        // Store indices of decreasing elements
        for(int i = 0; i < n; i++) {
            if(st.empty() || nums[st.top()] > nums[i]) {
                st.push(i);
            }
        }

        // Traverse from right to left
        for(int j = n-1; j >= 0; j--) {
            while(!st.empty() && nums[st.top()] <= nums[j]) {
                ans = max(ans, j - st.top());
                st.pop();
            }
        }

        return ans;
    }
};