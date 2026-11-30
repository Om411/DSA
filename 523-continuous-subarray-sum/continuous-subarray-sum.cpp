class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        int ps = 0;
        for(int i=0;i<nums.size();i++){
            ps+=nums[i];
            if(ps%k==0 && i!=0)return true;
            else{
                if(mp.contains(ps%k)){
                    if(i-mp[ps%k]>1)return true;
                    else continue;
                }
                else mp[ps%k]=i;
            }
        }
        return false;
    }
};