#pragma once
#include <vector>
#include <algorithm>
#include "../ds/dsu.hpp"
using namespace std;

struct Edge{ int u,v; long long w; };

long long kruskal(int n, vector<Edge>& edges){
	sort(edges.begin(), edges.end(), [](const Edge&a,const Edge&b){ return a.w<b.w; });
	DSU dsu(n);
	long long tot=0;
	for(auto &e: edges) if(dsu.unite(e.u,e.v)) tot+=e.w;
	return tot;
}
