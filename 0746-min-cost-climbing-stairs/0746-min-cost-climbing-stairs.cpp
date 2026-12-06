class Solution {
    private:
    int solve(vector<int>& cost,int idx,vector<int>& dp)
    {
        if(idx>=cost.size()) return 0;

        if(dp[idx]!=-1) return dp[idx];

        dp[idx] = cost[idx]+min(solve(cost,idx+1,dp),solve(cost,idx+2,dp));

        return dp[idx];
    }
public:
    int minCostClimbingStairs(vector<int>& cost) {
        //one method is memo dynamic-progra
        int n = cost.size();
        
        vector<int>dp(n+1,-1);
        return min(solve(cost,0,dp),solve(cost,1,dp));
        
    }
};