class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        //space optimization :- O(1) , T.C :- O(n)
        vector<int> dp(n + 1);

        //dp[0] = 0;
        //dp[1] = 0;
        int prev1 = 0 ;
        int prev2 = 0;
        int ans = prev2;

        for(int i=2 ; i<=n ; i++){
            //dp[i] = min(dp[i-1] + cost[i-1] , dp[i-2] + cost[i-2]);
            ans = min(prev2 + cost[i-1] , prev1 + cost[i-2]);
            prev1 = prev2;
            prev2 = ans;
        }
        //return dp[n];
        return ans;
    }
};