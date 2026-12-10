class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        deque<int> dq;          // stores indices, values in decreasing order
        vector<int> ans;

        for (int i = 0; i < nums.size(); i++) {
            // remove index that has slid out of the window
            if (!dq.empty() && dq.front() <= i - k) dq.pop_front();

            // remove smaller elements; they can never be a max again
            while (!dq.empty() && nums[dq.back()] < nums[i]) dq.pop_back();

            dq.push_back(i);

            // window is complete from i = k-1 onward
            if (i >= k - 1) ans.push_back(nums[dq.front()]);
    }
            return ans;
    }
};