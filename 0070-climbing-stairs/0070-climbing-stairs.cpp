class Solution {
public:
    //memoization solution
    /*
    int helper(int n , vector<int> &dp){
        if(n == 1 || n==2){
            return n;
        }

        if(dp[n] != -1){
            return dp[n];
        }
       return dp[n] = helper(n-1 , dp) + helper(n-2 , dp);//recrence relation is f(n) = f(n-1) + f(n-2)
       
    }
    */
    int climbStairs(int n) {
        //tebulation
        if(n<=2) return n;
        int prev2 = 1;//n-2
        int prev1 = 2;//n-1
        int result = prev1;
        for(int i = 3; i <= n; i++) {
            result = prev1 + prev2;
            prev2 = prev1;
            prev1 = result;
        }

        return result;
        //for memoization
        /*
        vector<int> dp(n+1 , -1);
        return helper(n,dp);   
        */
    }
};

