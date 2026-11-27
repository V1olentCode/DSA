// 136 ms | 56.9 MB
class Solution {
public:
    bool solve(int i,string s,unordered_set<string> &st,vector<int> &dp) {
        int n=s.size();
        if(i==n) return true;
        if(dp[i]!=-1) return dp[i];

        for(int j=i;j<n;j++) {
            string s2=s.substr(i,j-i+1);
            if(st.count(s2)) {
                if(solve(j+1,s,st,dp))
                    return dp[i]=1;
            } 
        }
        return dp[i]=0;

    }
    vector<string> findAllConcatenatedWordsInADict(vector<string>& words) {
        sort(words.begin(),words.end(),[](string &a,string &b){
            return a.size() < b.size();
        });
        unordered_set<string> st;
        vector<string> ans;
        int n=words.size();
        for(int i=0;i<n; ) {
            int j=i;
            while(j<n && words[j].size()==words[i].size()) j++;
            for(int k=i;k<j;k++) {
                string s=words[k];
                vector<int> dp(s.size(),-1);
                if(solve(0,s,st,dp)) ans.push_back(s);
            }
            for(int k=i;k<j;k++) {
                st.insert(words[k]);
            }
            i=j;
        }
        return ans;
    }
};