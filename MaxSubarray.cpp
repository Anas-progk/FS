/*
Given an integer array nums, find the subarray with the largest sum, and return its sum.

 

Example 1:

Input: nums = [-2,1,-3,4,-1,2,1,-5,4]
Output: 6
Explanation: The subarray [4,-1,2,1] has the largest sum 6.
Example 2:

Input: nums = [1]
Output: 1
Explanation: The subarray [1] has the largest sum 1.
Example 3:

Input: nums = [5,4,-1,7,8]
Output: 23
Explanation: The subarray [5,4,-1,7,8] has the largest sum 23.
*/
#include<bits/stdc++.h>
using namespace std;
class Solution
{
    public:
    int maxSubarray(vector<int>& nums)
    {
        if(nums.size()==0) return;
        int maxSum=nums[0],sum=nums[0];
        for(int i=1;i<nums.size();i++)
        {
            int curr=max(nums[i],nums[i]+sum);
            maxSum=max(maxSum,curr);
            sum=curr;
        }
        return maxSum;
    }
};
int main()
{
    Solution s1;
    int n;cin>>n;
    vector<int>nums(n);
    for(int i=0;i<n;i++) cin>>nums[i];
    cout<<s1.maxSubarray(nums);
    return 0;
}