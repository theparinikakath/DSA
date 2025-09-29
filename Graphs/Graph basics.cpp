//STORING A GRAPH

#include <iostream>
using namespace std;
//by adjacency matrix -- space=O(edge*edge)
int main()
{
	int n,m;
	//n=vertices & m=edges
	cin>>n>>m;
	//storing the graph
	int adj[n+1][m+1];
	for(int i=0;i<m;i++)
	{
		int u,v;
		cin>>u>>v;
		adj[u][v]=1;//incase of weight make it adj[u][v]=weight;
		adj[v][u]=1;
		//marking the matrix intersection 1 where 2 vertices meet
	}	
	return 0;
}
//by adjacency list -- space=O(2*edges)
//Undirected graph
int main()
{
	int n,m;
	//n=vertices & m=edges
	cin>>n>>m;
	//storing the graph
	vector<int> adj[n+1];
	for(int i=0;i<m;i++)
	{
		int u,v;
		cin>>u>>v;
		adj[u].push_back(v);
		adj[v].push_back(u);
		//storing the neighbours
	}	
	return 0;
}