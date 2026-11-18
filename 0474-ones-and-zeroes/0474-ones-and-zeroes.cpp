class Solution {
public:
    int s;
    int count(string &ss){
        int one=0;
        for(auto it: ss){

            if(it-'0' == 1){
                one++;
            }
        }
        return one;
    }
    int solve(vector<string>&strs, int idx, int m, int n, vector<vector<vector<int>>>&dp){

        if(idx == s) return 0;

        int ans=INT_MIN;

        // take // nottake 

        if(dp[idx][m][n] != -1) return dp[idx][m][n];

        int one = count(strs[idx]);
        int zero = strs[idx].size()- one;

        if(one <= n && zero <= m){

            int newone = n - one;
            int newzero = m-zero;

            ans = max(ans, 1 + solve(strs, idx+1, newzero, newone, dp));
        }

        ans = max(ans, solve(strs, idx+1, m, n, dp));

        return dp[idx][m][n]= ans;



    

    }
    int findMaxForm(vector<string>& strs, int m, int n) {

         s = strs.size();

         vector<vector<vector<int>>>dp(s+1, vector<vector<int>>(m+1, vector<int>(n+1, -1)));

        return solve(strs, 0, m, n,dp) ;

        
    }
};