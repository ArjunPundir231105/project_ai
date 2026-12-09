class Solution {
public:
    bool isValid(string s) {
        stack<char>st;
        for(char c:s){
            st.push(c);
            if(st.size()>=3){
                char c = st.top();
                st.pop();
                char b = st.top();
                st.pop();
                char a = st.top();
                st.pop();
                if(c == 'c' && b =='b' && a == 'a') continue;

                st.push(a);
                st.push(b);
                st.push(c);
            }
        }
        return st.empty();
    }
};