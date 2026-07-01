#pragma once
#include<vector>
using namespace std;

template<typename T>

class SegmentTree{
    vector<T> tree;
    int n;

    void build(int node,int l,int r,vector<T>&a){
        if(l==r){
            tree[node]=a[l];
            return;
        }

        int mid=(l+r)/2;

        build(node*2,l,mid,a);
        build(node*2+1,mid+1,r,a);

        tree[node]=tree[node*2]+tree[node*2+1];
    }

    T query(int node,int l,int r,int ql,int qr){
        if(qr<l || ql>r)
            return 0;

        if(ql<=l && r<=qr)
            return tree[node];

        int mid=(l+r)/2;

        return query(node*2,l,mid,ql,qr)
            +query(node*2+1,mid+1,r,ql,qr);
    }

public:
    SegmentTree(vector<T>&a){
        n=a.size()-1;
        tree.assign(4*n+5,0);
        build(1,1,n,a);
    }

    T query(int l,int r){
        return query(1,1,n,l,r);
    }

};