/*
You are given an integer array cost where cost[i] is the cost of ith step on a staircase.

Once you pay the cost, you can either climb one or two steps.

You can either start from the step with index 0, or the step with index 1.

Return the minimum cost to reach the top of the staircase, which is the position just past the last step (index cost.length).

 

Example 1:

Input: cost = [10,15,20]
Output: 15
Explanation: You will start at index 1.
- Pay 15 and climb two steps to reach the top.
The total cost is 15.
Example 2:

Input: cost = [1,100,1,1,1,100,1,1,100,1]
Output: 6
Explanation: You will start at index 0.
- Pay 1 and climb two steps to reach index 2.
- Pay 1 and climb two steps to reach index 4.
- Pay 1 and climb two steps to reach index 6.
- Pay 1 and climb one step to reach index 7.
- Pay 1 and climb two steps to reach index 9.
- Pay 1 and climb one step to reach the top.
The total cost is 6.
*/#include<bits/stdc++.h>
using namespace std;
class Solution
{
    public:
    int minCostClimbingStairs(vector<int>& cost)
    {
        int n=cost.size();
        vector<int>dp(cost.size()+1,-1);
        return solve(cost,dp,n);
    }
    int solve(vector<int>& cost,vector<int>& dp,int n)
    {
        if(n<=1) return 0;
        if(dp[n] !=-1) return dp[n];
        return dp[n]=min(cost[n-1]+solve(cost,dp,n-1),cost[n-2]+solve(cost,dp,n-2));
    }
};
int main()
{
    Solution s1;
    int n;cin>>n;
    vector<int>cost(n);
    for(int i=0;i<n;i++) cin>>cost[i];
    cout<<s1.minCostClimbingStairs(cost);
    return 0;
}