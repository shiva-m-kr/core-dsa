class Solution {
public:
    string reverseParentheses(string s) {
          int n = s.length();
          stack<char> st;
          string res ="";
        for(int i = 0; i < n; i++){
            string temp ="";
            if(s[i] == ')'){
                while(!st.empty() && st.top() != '('){
                    char ch = st.top();
                    st.pop();
                    temp += ch;
                }
                if(!st.empty()){
                    st.pop();
                }
                for(char ch:temp){
                    st.push(ch);
                }
            }else{
                st.push(s[i]);
            }          
        }
        while(!st.empty()){
            res += st.top();
            st.pop();
        }
        reverse(res.begin(),res.end());
        return res;
    }
};