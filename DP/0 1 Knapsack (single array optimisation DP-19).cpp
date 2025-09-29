//SINGLE ARRAY SPACE OPTIMISATION:
#include <bits/stdc++.h>
int knapsack(vector<int> wt, vector<int> val, int n, int capacity) 
{
	vector<int>prev(capacity+1,0);
	for(int i=wt[0];i<=capacity;i++)
	{
		prev[i]=val[0];
	}
	for(int i=1;i<n;i++)
	{
		for(int j=capacity;j>=0;j--)
		{
			int notTake=0+prev[j];
			int take=INT_MIN;
			if(wt[i]<=j)
				take=val[i]+prev[j-wt[i]];
			prev[j]=max(take,notTake);
		}
	}
	return prev[capacity];
}

//MOST OPTIMAL:
#include <bits/stdc++.h>
int knapsack(vector<int> wt, vector<int> val, int n, int capacity) 
{
	vector<int>prev(capacity+1,0);
	vector<int>curr(capacity+1,0);
	for(int i=wt[0];i<=capacity;i++)
	{
		curr[i]=val[0];
	}
	prev=curr;
	for(int i=1;i<n;i++)
	{
		for(int j=0;j<=capacity;j++)
		{
			int notTake=0+prev[j];
			int take=INT_MIN;
			if(wt[i]<=j)
				take=val[i]+prev[j-wt[i]];
			curr[j]=max(take,notTake);
		}
		prev=curr;
	}
	return prev[capacity];
}

//OPTIMAL:
#include <bits/stdc++.h>
int knapsack(vector<int> wt, vector<int> val, int n, int capacity) 
{
	vector<vector<int>>dp(n,vector<int>(capacity+1,0));
	for(int i=wt[0];i<=capacity;i++)
	{
		dp[0][i]=val[0];
	}
	for(int i=1;i<n;i++)
	{
		for(int j=0;j<=capacity;j++)
		{
			int notTake=0+dp[i-1][j];
			int take=INT_MIN;
			if(wt[i]<=j)
				take=val[i]+dp[i-1][j-wt[i]];
			dp[i][j]=max(take,notTake);
		}
	}
	return dp[n-1][capacity];
}

//BETTER:
#include <bits/stdc++.h> 
int solve(vector<int> wt, vector<int> val,int i, int capacity,vector<vector<int>>&dp)
{
	int n=wt.size();
	if(i==0)
	{
		if(wt[0]<=capacity)
			return val[0];
		else	return 0;
	}
	if(dp[i][capacity]!=-1)	return dp[i][capacity];
	int notTake=0+solve(wt,val,i-1,capacity,dp);
	int take=INT_MIN;
	if(wt[i]<=capacity)
		take=val[i]+solve(wt,val,i-1,capacity-wt[i],dp);
	return max(take,notTake);
}
int knapsack(vector<int> wt, vector<int> val, int n, int capacity) 
{
	vector<vector<int>>dp(n,vector<int>(capacity+1,-1));
	return solve(wt,val,n-1,capacity,dp);
}

//BRUTE:
#include <bits/stdc++.h> 
int solve(vector<int> wt, vector<int> val,int i, int capacity)
{
	int n=wt.size();
	if(i==0)
	{
		if(wt[0]<=capacity)
			return val[0];
		else	return 0;
	}
	int notTake=0+solve(wt,val,i-1,capacity);
	int take=INT_MIN;
	if(wt[i]<=capacity)
		take=val[i]+solve(wt,val,i-1,capacity-wt[i]);
	return max(take,notTake);
}
int knapsack(vector<int> wt, vector<int> val, int n, int capacity) 
{
	return solve(wt,val,n-1,capacity);
}