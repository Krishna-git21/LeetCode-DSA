class Solution {
public:
    int fib(int n) {
        int i;
        if(n==0 || n==1)
        {
            return n;
        }
        vector<int> dp(n+1,0);
        dp[1]=1;
        for(i=2;i<n+1;i++)
        {
             dp[i]=dp[i-1]+dp[i-2];
        }
        return dp[n];
        
    }
};