class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int>dp(n+1,-1);
        int ans = solve(n,dp,cost);
        return ans;
    }

    int solve(int n,vector<int> &dp,vector<int> &cost){
        if(n==1||n==0) return 0;
        if(dp[n]==-1){
            dp[n] = min(solve(n-1,dp,cost)+cost[n-1],solve(n-2,dp,cost) + cost[n-2]);
        }
        return dp[n];
    }
};
