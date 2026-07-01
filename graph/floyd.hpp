#pragma once
#include <vector>
using namespace std;

vector<vector<long long>> floyd(int n, vector<vector<long long>> g){
	for(int k=1;k<=n;k++) for(int i=1;i<=n;i++) for(int j=1;j<=n;j++)
		g[i][j]=min(g[i][j], g[i][k]+g[k][j]);
	return g;
}

