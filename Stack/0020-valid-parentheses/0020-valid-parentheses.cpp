class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        unordered_map<char, char> brac = {
            {')', '('},
            {'}', '{'},
            {']', '['}
        };
        for(char ch:s)
        {
            if(ch == '(' || ch == '{' || ch == '[')
            {
                st.push(ch);
            }
            else if(brac.find(ch) != brac.end())
            {   
                if(st.empty())
                    return false;
                char match = st.top();
                st.pop();
                if(match != brac[ch])
                {
                    return false;
                }
            }
            else
                return false;
        }
        if(!st.empty())
            return false;
        return true;

    }
};