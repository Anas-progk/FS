/*
Given an array of candidates and a target, find all unique combinations whose sum equals the target.

Each element can be used only once.

Example:
Input:
candidates = [10,1,2,7,6,1,5]
target = 8

Output:
[[1,1,6],
 [1,2,5],
 [1,7],
 [2,6]]


Tests:
- Backtracking
- Sorting
- Duplicate skipping
- Avoiding duplicate combinations.
*/
#include<bits/stdc++.h>
using namespace std;
class Solution
{
    public:
    vector<vector<int>>ans;
    vector<int>temp;
    vector<vector<int>> combinationSum2(vector<int>& candidates,int target)
    {
        ans.clear();temp.clear();
        sort(candidates.begin(),candidates.end());
        solve(candidates,target,0);
        return ans;
    }
    void solve(vector<int>& candidates,int target,int idx)
    {
        if(target==0)
        {
            ans.push_back(temp);return;
        }
        for(int i=idx;i<candidates.size();i++)
        {
            if(i>idx && candidates[i]==candidates[i-1]) continue;
            temp.push_back(candidates[i]);
            solve(candidates,target-candidates[i],i+1);
            temp.pop_back();
        }
    }
};
int main()
{
    Solution s1;
    int n;cin>>n;
    vector<int>candidates(n);
    for(int i=0;i<n;i++) cin>>candidates[i];
    int target;cin>>target;
    vector<vector<int>>res=s1.combinationSum2(candidates,target);
    for(auto x:res)
    {
        for(int y:x) cout<<y<<" ";
        cout<<endl;
    }
    return 0;
}