class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();
        int MOD = 1e9 + 7;

        vector<int> vec1(n), vec2(n);
        stack<int> st1, st2;

        // Previous Smaller Element
        for(int i = 0; i < n; i++) {
            while(!st1.empty() && arr[st1.top()] >= arr[i]) st1.pop();

            if(st1.empty()) vec1[i] = -1;
            else vec1[i] = st1.top();

            st1.push(i);
        }

        // Next Smaller Element
        for(int i = n - 1; i >= 0; i--) {
            while(!st2.empty() && arr[st2.top()] > arr[i]) st2.pop();

            if(st2.empty()) vec2[i] = n;
            else vec2[i] = st2.top();

            st2.push(i);
        }

        long long ans = 0;

        for(int i = 0; i < n; i++) {
            long long left = i - vec1[i];
            long long right = vec2[i] - i;

            ans = (ans + arr[i] * left % MOD * right) % MOD;
        }

        return ans;
    }
};