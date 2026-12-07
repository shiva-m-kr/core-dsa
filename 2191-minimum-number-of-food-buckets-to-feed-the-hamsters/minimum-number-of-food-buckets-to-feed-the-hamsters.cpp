class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int case1 = 0; // h.h
        int case2 = 0;// h.
        int case3 = 0;//.h

        // case 1 
        for(int i = 1; i < n-1 ; i++){
            if(hamsters[i] == '.' && hamsters[i-1] == 'H' && hamsters[i+1] == 'H'){
                case1++;
                hamsters[i]='F';
                hamsters[i+1]='F';
                hamsters[i-1]='F';
            }
        }
        // case 2 
        for(int i = 1; i < n ; i++){
            if(hamsters[i] == '.' && hamsters[i-1] == 'H'){
                case2++;
                hamsters[i]='F';
                hamsters[i-1]='F';
            }
        }

        // case 3 
        for(int i = 0; i < n-1 ; i++){
            if(hamsters[i] == '.' && hamsters[i+1] == 'H'){
                case3++;
                hamsters[i]='F';
                hamsters[i+1]='F';
            }
        }
        // final check
        for(int i = 0 ;i < n ; i++){
            if(hamsters[i] == 'H'){
                return -1;
            }
        }

        return case1+case2+case3;


    }
};