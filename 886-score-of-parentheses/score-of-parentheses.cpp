class Solution {
public:
    int scoreOfParentheses(string s) {
        int res = 0, ct = 1;

        for(int i = 0; i < s.size(); i++) {
            if(s[i] == '(') {
                if(s[i+1] == ')') {
                    res += ct;
                    i++;
                }
                else {
                    ct *= 2;
                }
            }
            else {
                ct /= 2;
            }
        }

        return res;
    }
};