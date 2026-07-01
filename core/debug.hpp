#pragma once

#include <bits/stdc++.h>
using namespace std;

#ifdef LOCAL
template<typename T>
void _debug_print_one(const char* name, const T& value) {
	cerr << name << " = " << value << '\n';
}

template<typename T, typename... Ts>
void _debug_print_many(const char* names, const T& value, const Ts&... rest) {
	while (*names && *names != ',') cerr << *names++;
	cerr << " = " << value;
	if constexpr (sizeof...(rest) == 0) {
		cerr << '\n';
	} else {
		cerr << ", ";
		_debug_print_many(names + 1, rest...);
	}
}

#define debug(...) _debug_print_many(#__VA_ARGS__, __VA_ARGS__)
#else
#define debug(...) ((void)0)
#endif

