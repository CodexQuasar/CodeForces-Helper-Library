#pragma once
#include <vector>
using namespace std;

class DSU {

    vector<int> parent;
    vector<int> sz;

public:
    DSU(int n) { 
        parent.resize(n + 1);
        sz.assign(n + 1, 1);

        for(int i=0;i<=n;i++)
            parent[i]=i;
    }

    int find(int x){
        if(parent[x]==x)
            return x;
        return parent[x]=find(parent[x]);
    }

    bool unite(int a,int b){
        a=find(a);
        b=find(b);

        if(a==b)
            return false;

        if(sz[a]<sz[b])
            swap(a,b);

        parent[b]=a;
        sz[a]+=sz[b];

        return true;
    }

    bool same(int a,int b){
        return find(a)==find(b);
    }
};