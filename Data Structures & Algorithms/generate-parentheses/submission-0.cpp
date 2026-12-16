class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string> res;
        stack<char> st;

        backtrack(n, 0, 0, st, res);

        return res;
    }

    void backtrack(int n, int open, int close, stack<char>& st,
                   vector<string>& res) {

        if (st.size() == 2 * n) {
            string ans;
            stack<char> temp = st;

            while (!temp.empty()) {
                ans += temp.top();
                temp.pop();
            }

            reverse(ans.begin(), ans.end());
            res.push_back(ans);
            return;
        }

        if (open < n) {
            st.push('(');
            backtrack(n, open + 1, close, st, res);
            st.pop();
        }

        if (close < open) {
            st.push(')');
            backtrack(n, open, close + 1, st, res);
            st.pop();
        }
    }
};