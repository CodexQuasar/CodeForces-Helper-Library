#pragma once
#include <vector>
using namespace std;

struct Sieve {
	int n;
	vector<int> primes;
	vector<int> spf;
	vector<bool> is_prime;

	Sieve() : n(0) {}

	Sieve(int n) { build(n); }

	void build(int limit) {
		n = limit;
		primes.clear();
		spf.assign(n + 1, 0);
		is_prime.assign(n + 1, true);
		if (n >= 0) is_prime[0] = false;
		if (n >= 1) is_prime[1] = false;

		for (int i = 2; i <= n; i++) {
			if (spf[i] == 0) {
				spf[i] = i;
				primes.push_back(i);
			}
			for (int p : primes) {
				long long v = 1LL * p * i;
				if (v > n || p > spf[i]) break;
				spf[(int)v] = p;
				is_prime[(int)v] = false;
			}
		}

		for (int i = 2; i <= n; i++) {
			is_prime[i] = (spf[i] == i);
		}
	}

	bool prime(int x) const {
		return x >= 0 && x <= n && is_prime[x];
	}

	vector<pair<int,int>> factorize(int x) const {
		vector<pair<int,int>> factors;
		while (x > 1) {
			int p = spf[x] ? spf[x] : x;
			int cnt = 0;
			while (x % p == 0) {
				x /= p;
				cnt++;
			}
			factors.push_back({p, cnt});
		}
		return factors;
	}
};

