#pragma once
#include <vector>
#include <queue> // Include queue for BFS
using namespace std;

vector<int> bfs(int n, const vector<vector<int>>& adj, int src){
	vector<int> dist(n+1, -1);
	queue<int> q; q.push(src); dist[src]=0;
	while(!q.empty()){
		int u=q.front(); q.pop();
		for(int v: adj[u]) if(dist[v]==-1){ dist[v]=dist[u]+1; q.push(v); }
	}
	return dist;
}

