-#pragma once
#include<bits/stdc++.h>
using namespace std;

class Dijkstra{
public:

    vector<long long> shortestPath(int n, vector<vector<pair<int,int>>>&adj, int src){
        vector<long long> dist(n+1,1e18);

        priority_queue<
            pair<long long,int>,
            vector<pair<long long,int>>,
            greater<pair<long long,int>>
        > pq;

        dist[src]=0;

        pq.push({0,src});

        while(!pq.empty()){
            auto [d,u]=pq.top();
            pq.pop();

            if(d!=dist[u])
                continue;

            for(auto [v,w]:adj[u]){
                if(dist[v]>d+w){
                    dist[v]=d+w;
                    pq.push({dist[v],v});
                } 
            }
        }

        return dist;
    }

};