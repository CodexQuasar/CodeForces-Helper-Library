
#pragma once
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;
using vi = vector<int>;
using vll = vector<long long>;

static constexpr long long INF64 = (long long)4e18;

// Common helpers
template<typename T>
inline T chmin(T &a, const T &b){ if(b<a){ a=b; return true;} return false; }
template<typename T>
inline T chmax(T &a, const T &b){ if(b>a){ a=b; return true;} return false; }

