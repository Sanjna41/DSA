class Solution {
public:
    bool parseBoolExpr(string expression) {
        stack<char> st;

        for (char curr : expression) {
            if (curr == ',' || curr == '(') {
                continue;  
            }

            if (curr != ')') {
                                st.push(curr);
            } else {
                bool hasTrue = false;
                bool hasFalse = false;
                while (st.top() == 't' || st.top() == 'f') {
                    if (st.top() == 't') hasTrue = true;
                    if (st.top() == 'f') hasFalse = true;
                    st.pop();
                }

                char op = st.top();
                st.pop();
                if (op == '!') {
                    st.push(hasTrue ? 'f' : 't');
                } else if (op == '&') {
                    st.push(hasFalse ? 'f' : 't');
                } else {  // op == '|'
                    st.push(hasTrue ? 't' : 'f');
                }
            }
        }
        return st.top() == 't';
    }
};