/*
You are given an integer array coins representing coins of different denominations and an integer amount 
representing a total amount of money.

Return the fewest number of coins that you need to make up that amount. If that amount of money cannot 
be made up by any combination of the coins, return -1.

You may assume that you have an infinite number of each kind of coin.

 

Example 1:

Input:
vector<int> coins = {1, 2, 5};
int amount = 11;

Output: 3
Explanation: 11 = 5 + 5 + 1
Example 2:

Input:
vector<int> coins = {2};
int amount = 3;

Output: -1
Example 3:

Input:
vector<int> coins = {1};
int amount = 0;

Output: 0
*/
#include<bits/stdc++.h>
using namespace std;
class Solution
{
    public:
    int coinChange(vector<int>& coins,int amount)
    {
        if(amount<1) return 0;
        vector<int>dp(amount+1);
        dp[0]=0;
        for(int i=1;i<=amount;i++)
        {
            dp[i]=INT_MAX;
            for(int coin:coins)
            {
                if(coin<=i && dp[i-coin]!=INT_MAX) dp[i]=min(dp[i],1+dp[i-coin]);
            }
        }
        if(dp[amount]==INT_MAX) return -1;
        return dp[amount];
    }
};
int main()
{
    Solution s1;
    int n;cin>>n;
    vector<int>v(n);
    int target;cin>>target;
    cout<<s1.coinChange(v,target);
    return 0;
}
    
