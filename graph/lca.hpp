#pragma once
#include <vector>
using namespace std;

// Minimal binary-lifting LCA for rooted tree
struct LCA {
	int n, LOG;
	vector<vector<int>> up;
	vector<int> depth;
	LCA(){}
	LCA(int n):n(n){ LOG=1; while((1<<LOG)<=n) LOG++; up.assign(LOG, vector<int>(n+1,-1)); depth.assign(n+1,0); }
	void dfs(int u,int p,const vector<vector<int>>& adj){ up[0][u]=p; for(int v:adj[u]) if(v!=p){ depth[v]=depth[u]+1; dfs(v,u,adj); } }
	void build(const vector<vector<int>>& adj,int root=1){ dfs(root,-1,adj); for(int k=1;k<LOG;k++) for(int v=1;v<=n;v++){ int mid=up[k-1][v]; up[k][v]= mid==-1 ? -1 : up[k-1][mid]; } }
	int query(int a,int b){ if(depth[a]<depth[b]) swap(a,b); int diff=depth[a]-depth[b]; for(int k=0;k<LOG;k++) if(diff&(1<<k)) a=up[k][a]; if(a==b) return a; for(int k=LOG-1;k>=0;k--) if(up[k][a]!=up[k][b]){ a=up[k][a]; b=up[k][b]; } return up[0][a]; }
};

// Placeholder for Minimum Spanning Tree (MST)
struct MST {
	// Minimal implementation
	void compute() {
		// Placeholder for MST computation
	}
};

// Placeholder for Topological Sort
struct TopSort {
	// Minimal implementation
	void sort() {
		// Placeholder for Topological Sort
	}
};

// Placeholder for Floyd-Warshall algorithm
struct Floyd {
	// Minimal implementation
	void compute() {
		// Placeholder for Floyd-Warshall computation
	}
};

