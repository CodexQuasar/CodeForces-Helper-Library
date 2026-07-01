#pragma once
#include <bits/stdc++.h>
using namespace std;

long long modexp(long long a, long long e, long long mod){
	long long r=1%mod;
	a%=mod;
	while(e){ if(e&1) r=(__int128)r*a%mod; a=(__int128)a*a%mod; e>>=1; }
	return r;
}

