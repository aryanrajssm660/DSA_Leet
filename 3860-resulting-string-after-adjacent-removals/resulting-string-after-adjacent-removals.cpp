class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        stack<char> st;
        for (int i = 0; i < n; i++) {
            if (st.empty()) {
                st.push(s[i]);
                continue;
            }
            int digit = st.top() - 'a';
            digit = (digit % 26);

            int comp = s[i] - 'a';
            int comp1 = (comp + 1) % 26;
            int comp2 = (((comp - 1) % 26) + 26) % 26;
            if (digit == comp1 || digit == comp2){
                st.pop();
            }
            else{
                st.push(s[i]);
            }
        }
        string ans="";
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};