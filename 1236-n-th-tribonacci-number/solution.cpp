class Solution {
public:
    int tribonacci(int n) {
        int i;
        if(n==0 ||n==1 || n==2)
        {
            return n;
        }
        
        vector <int> dp(n+1,0);
        dp[1]=1;
        dp[2]=1;

        for(i=3;i<n+1;i++)
        {
            dp[i]=dp[i-1]+dp[i-2]+dp[i-3];
        }
        return dp[n];
        
    }
};