#pragma once
#include <vector>
#include "modExp.hpp"
using namespace std;

template<int MOD>
struct Combinatorics {
	vector<long long> fact;
	vector<long long> inv_fact;

	Combinatorics() {}
	Combinatorics(int n) { build(n); }

	void build(int n) {
		fact.assign(n + 1, 1);
		inv_fact.assign(n + 1, 1);
		for (int i = 1; i <= n; i++) {
			fact[i] = fact[i - 1] * i % MOD;
		}
		inv_fact[n] = modexp(fact[n], MOD - 2, MOD);
		for (int i = n; i >= 1; i--) {
			inv_fact[i - 1] = inv_fact[i] * i % MOD;
		}
	}

	long long nCr(int n, int r) const {
		if (r < 0 || r > n) return 0;
		return fact[n] * inv_fact[r] % MOD * inv_fact[n - r] % MOD;
	}

	long long nPr(int n, int r) const {
		if (r < 0 || r > n) return 0;
		return fact[n] * inv_fact[n - r] % MOD;
	}
};

