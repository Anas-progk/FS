/*
Given a string containing digits from 2-9 inclusive, return all possible letter combinations 
that the number could represent. Return the answer in any order.

A mapping of digits to letters (just like on the telephone buttons) is given below. Note that 1 
does not map to any letters.


 

Example 1:

Input: digits = "23"
Output: ["ad","ae","af","bd","be","bf","cd","ce","cf"]
Example 2:

Input: digits = "2"
Output: ["a","b","c"]

Constraints:

1 <= digits.length <= 4
digits[i] is a digit in the range ['2', '9'].
*/
#include<bits/stdc++.h>
using namespace std;
class Solution
{
    public:
    vector<string>ans;
    string temp;
    vector<string> map={"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
    vector<string> letterCombinations(string digits)
    {
        ans.clear();
        solve(digits,0);
        return ans;
    }
    void solve(string digits,int idx)
    {
        if(idx==digits.size())
        {
            ans.push_back(temp);return;
        }
        int digit=digits[idx]-'0';
        for(int i=0;i<map[digit].size();i++)
        {
            char ch=map[digit][i];
            temp.push_back(ch);
            solve(digits,idx+1);
            temp.pop_back();
        }
    }
};
int main()
{
    Solution s1;
    string digits;cin>>digits;
    vector<string>res=s1.letterCombinations(digits);
    for(auto x:res) cout<<x<<" ";
    return 0;
}