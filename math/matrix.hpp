#pragma once
#include <vector>
using namespace std;

template<typename T>
struct Matrix {
	int n, m;
	vector<vector<T>> a;

	Matrix() : n(0), m(0) {}

	Matrix(int n, int m, T value = T()) : n(n), m(m), a(n, vector<T>(m, value)) {}

	static Matrix identity(int n) {
		Matrix I(n, n, T());
		for (int i = 0; i < n; i++) {
			I.a[i][i] = T(1);
		}
		return I;
	}

	vector<T>& operator[](int i) { return a[i]; }
	const vector<T>& operator[](int i) const { return a[i]; }

	Matrix operator*(const Matrix& other) const {
		Matrix res(n, other.m, T());
		for (int i = 0; i < n; i++) {
			for (int k = 0; k < m; k++) {
				if (a[i][k] == T()) continue;
				for (int j = 0; j < other.m; j++) {
					res.a[i][j] += a[i][k] * other.a[k][j];
				}
			}
		}
		return res;
	}

	static Matrix power(Matrix base, long long exp) {
		Matrix res = identity(base.n);
		while (exp > 0) {
			if (exp & 1) res = res * base;
			base = base * base;
			exp >>= 1;
		}
		return res;
	}
};

