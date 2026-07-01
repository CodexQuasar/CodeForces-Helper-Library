#pragma once
#include <vector>
using namespace std;

template<typename T>
class Fenwick {
    vector<T> bit;
    int n;

public:
    Fenwick(int n){
        this->n=n;
        bit.assign(n+1,0);
    }

    void add(int idx,T val){
        while(idx<=n){
            bit[idx]+=val;
            idx+=idx&(-idx);
        }
    }

    T sum(int idx){
        T ans=0;
        while(idx){
            ans+=bit[idx];
            idx-=idx&(-idx);
        }

        return ans;
    }

    T query(int l,int r){
        return sum(r)-sum(l-1);
    }
};