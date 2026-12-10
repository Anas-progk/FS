/*
Given an array nums of distinct integers, return all the possible permutations. You can return the answer in any order.

 

Example 1:

Input:
vector<int> nums = {1, 2, 3};

Output: [[1,2,3],[1,3,2],[2,1,3],[2,3,1],[3,1,2],[3,2,1]]
Example 2:

Input:
vector<int> nums = {0, 1};

Output: [[0,1],[1,0]]
Example 3:

Input:
vector<int> nums = {1};

Output: [[1]]
*/
#include<bits/stdc++.h>
using namespace std;
class Solution
{
    public:
    vector<vector<int>>ans;
    vector<int>temp;
    vector<bool>visited;
    vector<vector<int>> permute(vector<int>& nums)
    {
        ans.clear();temp.clear();visited.clear();
        visited.resize(nums.size(),false);
        solve(nums);
        return ans;
    }
    void solve(vector<int>& nums)
    {
        if(temp.size()==nums.size())
        {
            ans.push_back(temp);return;
        }
        for(int i=0;i<nums.size();i++)
        {
            if(visited[i]) continue;
            temp.push_back(nums[i]);
            visited[i]=true;
            solve(nums);
            temp.pop_back();
            visited[i]=false;
        }
    }
};
int main()
{
    Solution s1;
    int n;cin>>n;
    vector<int>nums(n);
    for(int i=0;i<n;i++) cin>>nums[i];
    vector<vector<int>>res=s1.permute(nums);
    for(auto x:res)
    {
        for(int y:x) cout<<y<<" ";
        cout<<endl;
    }
    return 0;
}