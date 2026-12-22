class Solution {
public:
    bool isValid(string s) {
       
        stack<char> st;

        for(int i = 0; i < s.length() ; i++){
            char ch = s[i];
            if(ch == 'c'){
                if(!st.empty() ){
                    if(st.top() == 'b'){
                        st.pop();
                        if(st.empty()) return false;
                        if(!st.empty() && st.top() == 'a'){
                            st.pop();
                        }else{
                            return false;
                        }
                    }else{
                         return false;
                    }
                }
            }else{
                st.push(ch);
            }
        }
        return st.empty();
    }
};