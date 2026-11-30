class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        unordered_map<int,int>mp;
        mp[0]=-1;
        int ps = 0;
        int ans = INT_MIN;
        for(int i=0;i<nums.size();i++){
            ps+=(nums[i]==1)? 1 : -1;
            if(mp.count(ps))ans = max(ans,i-mp[ps]);
            else mp[ps]=i;
        }
        return (ans==INT_MIN)? 0 : ans;
    }
};