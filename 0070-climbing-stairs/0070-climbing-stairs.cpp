class Solution {
public:
    //memoization solution
    
    int helper(int n , vector<int> &dp){
        if(n == 1 || n==2){
            return n;
        }

        if(dp[n] != -1){
            return dp[n];
        }
       return dp[n] = helper(n-1 , dp) + helper(n-2 , dp);//recrence relation is f(n) = f(n-1) + f(n-2)
    }
    
    int climbStairs(int n) {
        //tebulation
        /*
         vector<int> dp(n+1, 0);
       
        dp[1] = 1;
        dp[2] = 2;

        for(int i = 3; i <= n; i++) {
            dp[i] = dp[i-1] + dp[i-2];
        }

        return dp[n];
         */
       
        //for memoization
        vector<int> dp(n+1 , -1);
        return helper(n,dp);   
    }
};

