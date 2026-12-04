// Time Complexity: \(O(4^n/\sqrt n)\), proportional to the number of valid combinations (Catalan number), with \(O(n)\) work per generated string.

// Auxiliary Space: \(O(n)\) recursion depth, excluding the output.



class Solution {
public:
   
    void solve(int open,int close,int n,string s,vector<string>&ans){
        if(open==n && close==n){
            ans.push_back(s);
            return;
        }

        if(open<n)
           solve(open+1,close,n,s+'(',ans);
        
        if(close<open)
           solve(open,close+1,n,s+')',ans);
    }



    vector<string> generateParenthesis(int n) {
        vector<string> ans;

        solve(0,0,n,"",ans);
      //solve(0,0,n/2,"",ans);  if for n=2 (1 open and 1 close)
        return ans;
    }
};


// Example 1:
// Input: n = 3
// Output: ["((()))","(()())","(())()","()(())","()()()"]

// Example 2:
// Input: n = 1
// Output: ["()"]




