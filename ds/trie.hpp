#pragma once
#include <vector>
#include <string>
using namespace std;

struct Trie{
	struct Node{ int next[26]; bool end; Node(){ fill(begin(next), end(next), -1); end=false;} };
	vector<Node> t;
	Trie(){ t.emplace_back(); }
	void insert(const string& s){ int v=0; for(char ch:s){ int c=ch-'a'; if(t[v].next[c]==-1){ t[v].next[c]=t.size(); t.emplace_back(); } v=t[v].next[c]; } t[v].end=true; }
	bool contains(const string& s){ int v=0; for(char ch:s){ int c=ch-'a'; if(t[v].next[c]==-1) return false; v=t[v].next[c]; } return t[v].end; }
};

