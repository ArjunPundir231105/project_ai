class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        int n = tokens.size();

        for(int i = 0; i < n; i++) {

            if(tokens[i] == "+" || tokens[i] == "-" ||
               tokens[i] == "*" || tokens[i] == "/") {

                int x = st.top();
                st.pop();

                int y = st.top();
                st.pop();

                int res = 0;

                if(tokens[i] == "+") res = y + x;
                if(tokens[i] == "-") res = y - x;
                if(tokens[i] == "*") res = y * x;
                if(tokens[i] == "/") res = y / x;

                st.push(res);
            }
            else {
                st.push(stoi(tokens[i]));
            }
        }

        return st.top();
    }
};