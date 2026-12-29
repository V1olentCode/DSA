// 0 ms | 41.8 MB
class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n=nums.size();
        int min_len=INT_MAX,curr_sum=0;
        int l,r;
        for(int r=0;r<n;r++) {
            curr_sum+=nums[r];
            while(curr_sum>=target) {
                min_len=min(min_len,r-l+1);
                curr_sum-=nums[l];
                l++;
            }
        }
        if(min_len==INT_MAX) return 0;
        else return min_len;
    }
};