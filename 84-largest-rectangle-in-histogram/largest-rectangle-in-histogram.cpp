class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int>st;
        int curr = -1;
        int left = -1;
        int right = heights.size();
        int ans = INT_MIN;
        for(int i=0;i<heights.size();i++){
            while(!st.empty() && heights[st.top()] >= heights[i]){
             curr = st.top();
             st.pop();
             right = i;

             if(!st.empty()) left = st.top();
             else left = -1;

             ans = max(ans,heights[curr]*(right-left-1)); 
            }
            st.push(i);
        }
        right = heights.size();
        while(!st.empty()){
             curr = st.top();
             st.pop();

             if(!st.empty()) left = st.top();
             else left = -1;

             ans = max(ans,heights[curr]*(right-left-1)); 
        }
        return ans;

    }
};