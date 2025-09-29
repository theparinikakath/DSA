 "Number of Connected Components in an Undirected Graph," 
requires you to determine the number of connected components 
in an undirected graph. Given n nodes labeled from 0 to n-1 
and a list of undirected edges (which are pairs of nodes), 
you need to find how many distinct groups of connected nodes exist. 
This can be approached using Depth-First Search (DFS), Breadth-First Search (BFS), or Union-Find algorithms.

#include <vector>
using namespace std;

class Solution {
public:
    int findParent(int node, vector<int>& parent) {
        if (parent[node] == node) {
            return node;
        }
        return parent[node] = findParent(parent[node], parent); // Path compression
    }
    
    void unionNodes(int u, int v, vector<int>& parent, vector<int>& rank) {
        int parentU = findParent(u, parent);
        int parentV = findParent(v, parent);
        
        if (parentU != parentV) {
            if (rank[parentU] > rank[parentV]) {
                parent[parentV] = parentU;
            } else if (rank[parentU] < rank[parentV]) {
                parent[parentU] = parentV;
            } else {
                parent[parentV] = parentU;
                rank[parentU]++;
            }
        }
    }
    
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<int> parent(n), rank(n, 0);
        
        // Initialize each node to be its own parent
        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
        
        // Process edges to perform unions
        for (auto& edge : edges) {
            unionNodes(edge[0], edge[1], parent, rank);
        }
        
        // Count the number of unique parents (connected components)
        int count = 0;
        for (int i = 0; i < n; i++) {
            if (findParent(i, parent) == i) {
                count++;
            }
        }
        
        return count;
    }
};
