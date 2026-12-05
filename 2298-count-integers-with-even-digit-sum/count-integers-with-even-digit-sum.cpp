class Solution {
public:
    bool check(int num){
        int sum=0;
        while(num){
            sum+=(num%10);
            num/=10;
        }
        return sum%2==0;
    }

    int countEven(int num) {
        int ans=0;
        for(int i=1;i<=num;i++){
            bool even = check(i);
            if(even)ans++;
        }
        return ans;
    }
};