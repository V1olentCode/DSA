// 57 ms | 36.5 MB
class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        int n=words.size();
        int m=words[0].length();
        vector<int> ans;
        unordered_map<string,int> words_copy;
        for(int i=0;i<n;i++) {
            words_copy[words[i]]++;
        }
        for(int i=0;i<m;i++) {
            int l=i;
            unordered_map<string,int> window;
            for(int j=0;j<n;j++) {
                if(s.length()<i+(j+1)*m) break;
                string temp=s.substr(i+j*m,m);
                window[temp]++;
            }
            if(i+n*m>s.length()) continue;
            for(int r=i+n*m;r+m<=s.length();r+=m) {
                if(window==words_copy) ans.push_back(l);
                string temp=s.substr(l,m);
                window[temp]--;
                if(window[temp]==0) window.erase(temp);
                string newword=s.substr(r,m);
                window[newword]++;
                l+=m;
            }
            if(window==words_copy) ans.push_back(l);
        }
        return ans;
    }
};