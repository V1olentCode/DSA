// 18 ms | 18.7 MB
class Solution {
public:
    bool solve(int i,string s,unordered_set<string> &st,vector<int> &dp) {
        int n=s.size();
        if(i==n) return true;
        if(dp[i]!=-1) return dp[i];
        for(int j=i;j<n;j++) {
            string s2=s.substr(i,j-i+1);
            if(st.count(s2)) {
                if(solve(j+1,s,st,dp)) {
                    return dp[i]=1;
                }
            }
        }
        return dp[i]=0;
    }
    bool wordBreak(string s, vector<string>& wordDict) {
        unordered_set<string> st(wordDict.begin(),wordDict.end());
        vector<int> dp(s.size(),-1);
        return solve(0,s,st,dp);
    }
};