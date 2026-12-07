// 750 ms | 247.6 MB
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int f=0,n=s.length(),maxf=0;
        for(int i=0;i<n;i++){
            unordered_set<char> freq;
            f=0;
            for(int j=i;j<n;j++){
                if(!freq.count(s[j])){
                    freq.insert(s[j]);
                    f++;
                }
                else{
                   break;
                }
                if(maxf<f)
                   maxf=f;
            }
        }
        return maxf;
    }
};