class Solution {
public:
     int solveByRecursion(vector<int>&cost,int n)
    {
        if(n==0)
        {
            return cost[0];
        }
        if(n==1)
        {
            return cost[1];
        }
        int ans=cost[n]+min(solveByRecursion(cost,n-1),solveByRecursion(cost,n-2));
        return ans;
    }
    int solveByMemorization(vector<int>&cost,int n,vector<int>&dp)
    {
        if(n==0)
        {
            return cost[0];
        }
        if(n==1)
        {
            return cost[1];
        }
        if(dp[n]!=-1)
        {
            return dp[n];
        }
        dp[n]=cost[n]+min(solveByMemorization(cost,n-1,dp),solveByMemorization(cost,n-2,dp));
        return dp[n];
    }
    int solveByTabluation(vector<int>&cost,int n)
    {
        vector<int>dp(n+1);
        dp[0]=cost[0];
        dp[1]=cost[1];
        for(int i=2;i<n;i++)
        {
            dp[i]=cost[i]+min(dp[i-1],dp[i-2]);
        }
        return min(dp[n-1],dp[n-2]);
    }
    int solveBySpaceOptimization(vector<int>&cost,int n)
    {
        int prev2=cost[0];
        int prev1=cost[1];
        for(int i=2;i<n;i++)
        {
           
         int curr=cost[i]+min(prev1,prev2);
         prev2=prev1;
         prev1=curr;
        }
        return min(prev1,prev2);
    }
    int minCostClimbingStairs(vector<int>& cost) {
        // int n=cost.size();
        // int ans=min(solveByRecursion(cost,n-1),solveByRecursion(cost,n-2));

        //   int n=cost.size();
        //   vector<int>dparray(n+1,-1);
        //   int ans=min(solveByMemorization(cost,n-1,dparray),solveByMemorization(cost,n-2,dparray));

        //   int n=cost.size();
        //   int ans=solveByTabluation(cost,n);

        int n=cost.size();
        int ans=solveBySpaceOptimization(cost,n);
        return ans;
    }
};