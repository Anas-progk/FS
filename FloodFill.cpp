/*
You are given an image represented by an m x n grid of integers image, where image[i][j] represents the pixel 
value of the image. You are also given three integers sr, sc, and color. Your task is to perform a flood fill 
on the image starting from the pixel image[sr][sc].

To perform a flood fill:

Begin with the starting pixel and change its color to color.
Perform the same process for each pixel that is directly adjacent (pixels that share a side with the original 
pixel, either horizontally or vertically) and shares the same color as the starting pixel.
Keep repeating this process by checking neighboring pixels of the updated pixels and modifying their color if 
it matches the original color of the starting pixel.
The process stops when there are no more adjacent pixels of the original color to update.
Return the modified image after performing the flood fill.

 

Example 1:

Input:
vector<vector<int>> image = {{1, 1, 1}, {1, 1, 0}, {1, 0, 1}};
int sr = 1;
int sc = 1;
int color = 2;


Output: [[2,2,2],[2,2,0],[2,0,1]]

Explanation:



From the center of the image with position (sr, sc) = (1, 1) (i.e., the red pixel), all pixels connected by a 
path of the same color as the starting pixel (i.e., the blue pixels) are colored with the new color.

Note the bottom corner is not colored 2, because it is not horizontally or vertically connected to the 
starting pixel.

Example 2:

Input:
vector<vector<int>> image = {{0, 0, 0}, {0, 0, 0}};
int sr = 0;
int sc = 0;
int color = 0;


Output: [[0,0,0],[0,0,0]]

Explanation:

The starting pixel is already colored with 0, which is the same as the target color. Therefore, no changes are made to the image.
*/
#include<bits/stdc++.h>
using namespace std;
class Solution
{
    public:
    vector<vector<int>> floodFill(vector<vector<int>>& image,int sr,int sc,int colour)
    {
        if(image[sr][sc]==colour) return image;
        solve(image,sr,sc,colour,image[sr][sc]);
        return image;
    }
    void solve(vector<vector<int>>& image,int r,int c,int color,int oc)
    {
        if(r<0 || r>=image.size() || c<0 || c>=image[0].size()) return;
        if(image[r][c] != oc) return;
        image[r][c]=color;
        solve(image,r-1,c,color,oc);
        solve(image,r,c+1,color,oc);
        solve(image,r+1,c,color,oc);
        solve(image,r,c-1,color,oc);
    }
};
int main()
{
    Solution s1;
    int n;cin>>n;
    vector<vector<int>>image(n,vector<int>(n));
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++) cin>>image[i][j];
    }
    int sr,sc,color;cin>>sr>>sc>>color;
    vector<vector<int>>res=s1.floodFill(image,sr,sc,color);
    for(auto x:res)
    {
        for(int y:x) cout<<y<<" ";
        cout<<endl;
    }
    return 0;
}