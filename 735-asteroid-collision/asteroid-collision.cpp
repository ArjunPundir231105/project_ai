class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st;

        for(int i = 0; i < asteroids.size(); i++) {

            while(!st.empty() && asteroids[i] < 0 &&
                  st.top() > 0 && abs(asteroids[i]) > st.top()) {
                st.pop();
            }

            if(!st.empty() && asteroids[i] < 0 &&
               st.top() > 0 && abs(asteroids[i]) == st.top()) {
                st.pop();
            }
            else if(st.empty() || asteroids[i] > 0 || st.top() < 0) {
                st.push(asteroids[i]);
            }
        }

        vector<int> ans;

        while(!st.empty()) {
            ans.push_back(st.top());
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};