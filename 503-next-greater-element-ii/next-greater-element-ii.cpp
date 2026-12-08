class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n = nums.size();
        vector<int> vec = nums;
        vector<int> ans(n, -1);
        stack<int> st;
        for(int i = 0; i < n; i++) vec.push_back(nums[i]);
        for(int i = vec.size()-1; i >= 0; i--) {
            while(!st.empty() && vec[i] >= st.top()) st.pop();
            if(i < n){
                if(!st.empty()) ans[i] = st.top();
            }
            st.push(vec[i]);
        }
     return ans;
    }
};