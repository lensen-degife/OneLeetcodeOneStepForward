class Solution {
public:
    string decodeString(string s) {

        stack<int> count;
        stack<string> result;
        string current = "";
        int k = 0;

        for(char c : s){
            if(isdigit(c)){
                k = k*10 + (c - '0');
            } else if (c == '['){
                result.push(current);
                count.push(k);

                current = "";
                k = 0;
            } else if(c == ']'){
                int repeatTimes = count.top();
                count.pop();

                string decode = result.top();
                result.pop();

                while(repeatTimes > 0){
                    decode += current;
                    repeatTimes--;
                }
                current = decode;
            }
            else {
                current += c;
            }
        }
        return current;
    }
};