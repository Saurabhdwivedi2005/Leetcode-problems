class Solution {
public:
   void helper(int n, int open, int close, string s, vector<string>& ans){
        if(s.size()==2*n){
            ans.push_back(s);
            return;
        }
        if(open<n){
            helper(n, open + 1, close, s + "(", ans);
        }
        if(close<open){
             helper(n, open, close+1, s + ")", ans);
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string>ans;
        string s="";
        helper(n,0,0,s,ans);
        return ans;
        
    }
};