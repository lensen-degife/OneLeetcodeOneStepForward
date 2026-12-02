class Solution {
public:
    int calculate(string s) {
        stack<int> nums;
        long currentNum = 0;
        char lastOp = '+'; // Tracks the operator BEFORE currentNum
        
        for (int i = 0; i < s.length(); i++) {
            char c = s[i];
            
            // 1. Build multi-digit numbers
            if (isdigit(c)) {
                currentNum = (currentNum * 10) + (c - '0');
            }
            
            // 2. If we hit an operator (ignore spaces) OR reach the end of the string
            if ((!isdigit(c) && !isspace(c)) || i == s.length() - 1) {
                if (lastOp == '+') {
                    nums.push(currentNum);
                } else if (lastOp == '-') {
                    nums.push(-currentNum);
                } else if (lastOp == '*') {
                    int top = nums.top();
                    nums.pop();
                    nums.push(top * currentNum);
                } else if (lastOp == '/') {
                    int top = nums.top();
                    nums.pop();
                    nums.push(top / currentNum);
                }
                
                lastOp = c;
                currentNum = 0;
            }
        }
        
        // 3. Sum everything remaining in the stack
        int total = 0;
        while (!nums.empty()) {
            total += nums.top();
            nums.pop();
        }
        
        return total;
    }
};
