class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string> colln;
        string curr = "";
        int openCount = 0;
        int closeCount = 0;
        backtrack(n, openCount, closeCount, curr, colln);

        return colln;
    }
private:
    void backtrack(int n, int openCount,int closeCount,string& curr, vector<string>& colln){
        if(openCount == n && closeCount == n){
            colln.push_back(curr);
            return;
        }
        if(openCount < n){
            curr.push_back('(');
            backtrack(n,openCount+1, closeCount, curr,colln);
            curr.pop_back();
        }
        if(closeCount < openCount){
            curr.push_back(')');
            backtrack(n, openCount, closeCount+1, curr, colln);
            curr.pop_back();
        }
    }
};