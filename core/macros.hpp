#pragma once

#include <bits/stdc++.h>
using namespace std;

#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) ((int)(x).size())

#ifdef LOCAL
#define dbg(...) debug_print(#__VA_ARGS__, __VA_ARGS__)
template<typename T>
void debug_print(const char* s, T&& x){ cerr << s << " = " << x << '\n'; }
template<typename T, typename... Ts>
void debug_print(const char* s, T&& x, Ts&&... xs){
	while(*s != ',') cerr << *s++;
	cerr << " = " << x << ',';
	debug_print(s+1, forward<Ts>(xs)...);
}
#else
#define dbg(...) (void)0
#endif

