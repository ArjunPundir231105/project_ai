class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();

        vector<int> vec1(n), vec2(n), vec3(n), vec4(n);
        stack<int> st1, st2, st3, st4;
        
        // Previous Smaller
        for(int i = 0; i < n; i++) {
            while(!st1.empty() && nums[st1.top()] >= nums[i]) st1.pop();
            vec1[i] = st1.empty() ? -1 : st1.top();
            st1.push(i);
        }

        // Next Smaller
        for(int i = n-1; i >= 0; i--) {
            while(!st2.empty() && nums[st2.top()] > nums[i]) st2.pop();
            vec2[i] = st2.empty() ? n : st2.top();
            st2.push(i);
        }

        // Previous Greater
        for(int i = 0; i < n; i++) {
            while(!st3.empty() && nums[st3.top()] <= nums[i]) st3.pop();
            vec3[i] = st3.empty() ? -1 : st3.top();
            st3.push(i);
        }

        // Next Greater
        for(int i = n-1; i >= 0; i--) {
            while(!st4.empty() && nums[st4.top()] < nums[i]) st4.pop();
            vec4[i] = st4.empty() ? n : st4.top();
            st4.push(i);
        }

        long long ans = 0;
        for(int i = 0; i < n; i++) {
            long long minLeft = i - vec1[i];
            long long minRight = vec2[i] - i;

            long long maxLeft = i - vec3[i];
            long long maxRight = vec4[i] - i;

            ans += 1LL * nums[i] * maxLeft * maxRight;
            ans -= 1LL * nums[i] * minLeft * minRight;
        }

        return ans;
    }
};