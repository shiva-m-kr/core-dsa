class Solution {
public:
    int countCollisions(string directions) {
     // colliding states : RL , RS , SL    
     int n = directions.size();
     stack<char> st;
     int cnt  =0;
     for(int i = 0 ; i <n ; i++){
        if(directions[i] == 'L'){
            if(!st.empty() && st.top() == 'R' ){
                st.pop();
                cnt+= 2;
                while(!st.empty() && st.top() == 'R'){
                    st.pop();
                    cnt += 1;
                }
                st.push('S');
            }else if(!st.empty() &&  st.top() == 'S'){
                cnt += 1;
            }
        }else if(directions[i] == 'S'){
            while(!st.empty() && st.top() == 'R'){
                st.pop();
                cnt+= 1;
            }
            st.push('S');
        }else{
            st.push(directions[i]);
        }
     }

     return cnt;
    }
};