#pragma once
#include <vector>
#include <algorithm>
using namespace std;

template<typename T>
class SparseTable{
	vector<vector<T>> st;
	vector<int> lg;
public:
	SparseTable(){}
	SparseTable(const vector<T>& a){ build(a); }
	void build(const vector<T>& a){
		int n = (int)a.size();
		lg.assign(n+1,0);
		for(int i=2;i<=n;i++) lg[i]=lg[i/2]+1;
		int K = lg[n]+1;
		st.assign(K, vector<T>(n));
		st[0]=a;
		for(int k=1;k<K;k++){
			for(int i=0;i+(1<<k)<=n;i++) st[k][i]=min(st[k-1][i], st[k-1][i+(1<<(k-1))]);
		}
	}
	T query(int l,int r){ // 0-indexed inclusive
		int k = lg[r-l+1];
		return min(st[k][l], st[k][r-(1<<k)+1]);
	}
};

