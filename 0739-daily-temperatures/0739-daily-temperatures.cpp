class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<int> st;
        int n = temperatures.size();
        vector<int> result(n);
        st.push(0);
        for(int i = 1;i<n;i++)
        {
            while(!st.empty() && temperatures[i]>temperatures[st.top()] )
            {
                result[st.top()] = i-st.top();
                st.pop();

            }
            st.push(i);

            
        }
        
       return result;  
    }
};