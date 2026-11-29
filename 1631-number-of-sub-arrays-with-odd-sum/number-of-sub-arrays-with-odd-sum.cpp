class Solution {
public:
    int numOfSubarrays(vector<int>& arr) {
       int MOD = 1e9 + 7;
       int oc = 0;
       int ec = 1;
       int ans = 0;
       int cur = 0;
       for(int nums:arr){
        cur+=nums;
        if(cur%2==0){
            ans = (ans+oc)%MOD;
            ec++;
        }
        else{
            ans = (ans+ec)%MOD;
            oc++;
        }
       }
       return ans;

    }
};