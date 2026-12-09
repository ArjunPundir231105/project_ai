class Solution {
public:
    string smallestSubsequence(string s) {
        unordered_map<char,int>freq;
        stack<char>st;
        vector<int>vis(26,0);
        for(char c:s) freq[c]++;
        for(char c:s){
            freq[c]--;
            if(vis[c-'a']) continue;
            while(!st.empty() && st.top() > c){
                if(freq[st.top()]>0){
                    vis[st.top()-'a']=0;
                     st.pop();
                }
                else break;
            }
            if(vis[c-'a'] == 0){
                vis[c-'a']=1;
                st.push(c);
            }
            
        }
        string ans;
        while(!st.empty()){
            ans = st.top()+ans;
            st.pop(); 
        }
        return ans;
    }
};