#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class Solution {
  public:
    int Solve(int n,vector<int> &dp)
    {
        if(n==1)
        {
            return 0;
        }
        if(dp[n]!=-1)
        {
            return dp[n];
        }
        int first=INT_MAX;
        if(n%2==0)
        {
            first=Solve(n/2,dp);
        }
        int second=INT_MAX;
        if(n%3==0)
        {
            second=Solve(n/3,dp);
        }
        int third=Solve(n-1,dp);
        dp[n]= 1+min(first,min(second,third));
        return dp[n];
    }
    int getMinSteps(int n) {
        // code here
        vector<int> dp(n+1,-1);
        return Solve(n,dp);
    }
};