/*Given an integer array nums of unique elements, return all possible subsets (the power set).

The solution set must not contain duplicate subsets. Return the solution in any order.

 

Example 1:

Input:
vector<int> nums = {1, 2, 3};

Output: [[],[1],[2],[1,2],[3],[1,3],[2,3],[1,2,3]]
Example 2:

Input:
vector<int> nums = {0};

Output: [[],[0]]
*/
#include<bits/stdc++.h>
using namespace std;
class Solution
{
    public:
    vector<vector<int>>ans;vector<int>temp;
    vector<vector<int>> subsets(vector<int>&nums)
    {
        ans.clear();temp.clear();
        solve(nums,0);
        return ans;
    }
    void solve(vector<int>&nums,int idx)
    {
        if(idx==nums.size()){
            ans.push_back(temp);return;
        }
        temp.push_back(nums[idx]);
        solve(nums,idx+1);
        temp.pop_back();
        solve(nums,idx+1);
    }
};
int main()
{
    Solution s1;int n;
    cin>>n;
    vector<int>nums(n);
    for(int i=0;i<n;i++) cin>>nums[i];
    vector<vector<int>>res=s1.subsets(nums);
    for(vector<int> x:res)
    {
        for(int y:x) cout<<y<<" ";
        cout<<endl;
    }
    cout<<res.size();
    return 0;
}