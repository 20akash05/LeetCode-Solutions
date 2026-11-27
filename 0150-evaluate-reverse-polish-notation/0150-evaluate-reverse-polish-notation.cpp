class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        for(string ch :tokens)
        {
            if (isdigit(ch[0]) || (ch[0] == '-' && ch.size() > 1))
                st.push(stoi(ch));
            else
            {
                int res;
                int b = st.top();
                st.pop();
                int a = st.top();
                st.pop();
                switch(ch[0])
                {
                    case '+':
                        res = a+b;
                         
                        break;
                    case '-':
                        res = a-b;
                         
                        break;
                    case '*':
                        res = a*b;
                         
                        break;
                    case '/':
                        res = a/b;
                         
                        break;
                    
                }
                st.push(res);
            }
        }
        return st.top();
    }
};