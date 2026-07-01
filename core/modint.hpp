#pragma once
#include <bits/stdc++.h>
using namespace std;

template<int MOD>
struct ModInt {
	int v;
	ModInt(long long _v = 0){
		if(_v < 0) _v = _v % MOD + MOD;
		if(_v >= MOD) _v %= MOD;
		v = int(_v);
	}
	ModInt& operator+=(const ModInt& o){ v += o.v; if(v>=MOD) v-=MOD; return *this; }
	ModInt& operator-=(const ModInt& o){ v -= o.v; if(v<0) v+=MOD; return *this; }
	ModInt& operator*=(const ModInt& o){ v = int((1LL*v*o.v)%MOD); return *this; }
	static ModInt pow(ModInt a, long long e){ ModInt r(1); while(e){ if(e&1) r*=a; a*=a; e>>=1; } return r; }
	ModInt inv() const { return pow(*this, MOD-2); }
	ModInt& operator/=(const ModInt& o){ return (*this) *= o.inv(); }
	friend ModInt operator+(ModInt a, const ModInt& b){ a+=b; return a; }
	friend ModInt operator-(ModInt a, const ModInt& b){ a-=b; return a; }
	friend ModInt operator*(ModInt a, const ModInt& b){ a*=b; return a; }
	friend ModInt operator/(ModInt a, const ModInt& b){ a/=b; return a; }
};

