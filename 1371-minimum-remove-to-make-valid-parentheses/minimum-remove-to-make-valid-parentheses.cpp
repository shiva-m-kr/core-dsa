class Solution {
public:

    string minRemoveToMakeValid(string s) {
        int n = s.length();

        string ans ="";
        stack<int> st;
        vector<bool> check(n,true);

        for(int i = 0 ; i <n ; i++){
            if(s[i] == ')'){
                if(!st.empty()){
                    st.pop();
                    continue;
                }else{
                    check[i] = false;
                    continue;
                }
            }else if(s[i] == '('){
                st.push(i);
            }
        }

        while(!st.empty()){
            int idx = st.top();
            st.pop();
            check[idx] = false;

        }

        for(int i = 0 ; i < n; i++){
            if(check[i]){
                ans+=s[i];
            }
        }
        
        return ans;
    }
};
