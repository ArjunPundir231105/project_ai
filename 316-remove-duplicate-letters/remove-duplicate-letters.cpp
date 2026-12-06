class Solution {
public:
    string removeDuplicateLetters(string s) {
        unordered_map<char,int> mp;

        for(char c : s) mp[c]++;

        stack<char> ans;
        unordered_map<char,int> vis;

        for(char c : s) {
            mp[c]--;

            if(vis[c]) continue;

            while(!ans.empty() && ans.top() > c && mp[ans.top()] > 0) {
                vis[ans.top()] = 0;
                ans.pop();
            }

            ans.push(c);
            vis[c] = 1;
        }

        string res = "";

        while(!ans.empty()) {
            res += ans.top();
            ans.pop();
        }

        reverse(res.begin(), res.end());

        return res;
    }
};