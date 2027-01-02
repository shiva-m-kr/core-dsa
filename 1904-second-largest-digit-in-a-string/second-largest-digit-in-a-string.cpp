class Solution {
public:
    int secondHighest(string s) {
        int a = INT_MIN;
        int b = INT_MIN;

        for(int i = 0 ;i < s.length() ; i++){
            auto ch = s[i];
            if(isdigit(s[i])){
                int x = stoi(s.substr(i, 1));
                if(x > a){
                    b = a;
                    a = x;
                }else if(x < a && x > b){
                    b = x;
                }
            }
        }
        int cnt = 0;
        for(int i = 0 ; i< s.length() ;i++){
            if(isdigit(s[i])){
                int x = s[i] - '0';
                if(x > b && b!= INT_MIN){
                   cnt++; 
                }
            }
            
        }

        if(cnt >= 1){
            return b;
        }else{
            return -1;
        }
    }
};