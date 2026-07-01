#pragma once
#include <vector>
using namespace std;

void dfs_rec(int u, const vector<vector<int>>& adj, vector<int>& vis){
	vis[u]=1;
	for(int v: adj[u]) if(!vis[v]) dfs_rec(v, adj, vis);
}

vector<int> dfs_all(int n, const vector<vector<int>>& adj, int src){
	vector<int> vis(n+1,0);
	dfs_rec(src, adj, vis);
	return vis;
}

