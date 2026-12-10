/*
You are a professional robber planning to rob houses along a street. Each 
house has a certain amount of money stashed, the only constraint stopping you 
from robbing each of them is that adjacent houses have security systems 
connected and it will automatically contact the police if two adjacent houses 
were broken into on the same night.

Given an integer array nums representing the amount of money of each house, 
return the maximum amount of money you can rob tonight without alerting the 
police.

 

Example 1:

Input:
vector<int> nums = {1, 2, 3, 1};

Output: 4
Explanation: Rob house 1 (money = 1) and then rob house 3 (money = 3).
Total amount you can rob = 1 + 3 = 4.
Example 2:

Input:
vector<int> nums = {2, 7, 9, 3, 1};

Output: 12
Explanation: Rob house 1 (money = 2), rob house 3 (money = 9) and rob house 5 (money = 1).
Total amount you can rob = 2 + 9 + 1 = 12.
*/
#include<bits/stdc++.h>
using namespace std;
class Solution
{
    public:
    vector<int>dp;
    int rob(vector<int>& nums)
    {
        dp.resize(nums.size()+1,-1);
        return solve(nums,0);
    }
    int solve(vector<int>&nums,int idx)
    {
        if(idx>=nums.size()) return 0;
        if(dp[idx] !=-1) return dp[idx];
        int robCurrent=nums[idx]+solve(nums,idx+2);
        int skipCurrent=solve(nums,idx+1);
        return dp[idx]=max(robCurrent,skipCurrent);
    }
};
int main()
{
    Solution s1;
    int n;cin>>n;
    vector<int>nums(n);
    for(int i=0;i<n;i++) cin>>nums[i];
    cout<<s1.rob(nums);
    return 0;
}