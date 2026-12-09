class Solution {
public:
    vector<int> maxDepthAfterSplit(string seq) {
        int n = seq.size();
        vector<int> ans(n);

        stack<int> st1, st2;

        for(int i = 0; i < n; i++) {
            if(seq[i] == '(')
                st1.push(i);
            else
                st2.push(i);
        }

        bool check = true;

        while(!st1.empty()) {
            if(check) {
                ans[st1.top()] = 0;
                check = false;
            }
            else {
                ans[st1.top()] = 1;
                check = true;
            }
            st1.pop();
        }

        bool rcheck = true;

        while(!st2.empty()) {
            if(rcheck) {
                ans[st2.top()] = 0;
                rcheck = false;
            }
            else {
                ans[st2.top()] = 1;
                rcheck = true;
            }
            st2.pop();
        }

        return ans;
    }
};