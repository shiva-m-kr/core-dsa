class Solution {
public:
    bool isConsecutive(char a, char b) {
        if (abs(a - b) == 1) return true;
        if ((a == 'a' && b == 'z') || (a == 'z' && b == 'a')) return true;
        return false;
    }
    
    string resultingString(string s) {
        string stack;
        
        for (char c : s) {
            if (!stack.empty() && isConsecutive(stack.back(), c)) {
                
                stack.pop_back();
            } else {
                stack.push_back(c);
            }
        }
        
        return stack;
    }
};
