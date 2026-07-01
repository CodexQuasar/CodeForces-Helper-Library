# CodeForces Library

Header-only competitive programming library built for fast contest use in C++17.

## Overview

This repository is organized as a reusable set of headers for common contest routines. The implemented modules now include:

- fast input/output setup
- disjoint set union
- Fenwick tree
- segment tree
- Dijkstra shortest paths
- BFS and DFS
- Binary lifting LCA (minimal)
- Kruskal MST
- Topological sort
- Floyd–Warshall (matrix form)
- Sparse Table (range minimum)
- Trie (lowercase strings)
- Ordered set wrapper (policy-based data structure)
- Modular integer (`ModInt`) and `modexp`
- GCD helper

Several smaller headers remain as opportunities for further expansion (combinatorics, advanced number theory helpers, additional graph algorithms).

## Structure

```text
main.cpp
core/
	fastio.hpp
ds/
	dsu.hpp
	fenwick.hpp
	segmentTree.hpp
graph/
	dijkstra.hpp
```

## Implemented Modules (detailed)

### `core/fastio.hpp`

Disables synchronization with stdio and unties `cin` from `cout` for faster input handling.

### `core/template.hpp`, `core/macros.hpp`, `core/modint.hpp`

Common typedefs and helpers, debug macros (under `LOCAL`), and a `ModInt<MOD>` implementation for modular arithmetic.

### `ds/dsu.hpp`

Classic union-find structure with path compression and union by size.

### `ds/fenwick.hpp`

Binary indexed tree supporting point updates and prefix / range queries.

### `ds/segmentTree.hpp`

Recursive segment tree for range-sum style queries on 1-indexed arrays.

### `ds/sparseTable.hpp`

Sparse table for idempotent range queries (RMQ) on 0-indexed arrays.

### `ds/trie.hpp`

Simple trie for lowercase strings with insert and contains operations.

### `ds/orderedSet.hpp`

Thin wrapper alias for GNU PBDS `tree` offering order statistics.

### `graph/dijkstra.hpp`, `graph/bfs.hpp`, `graph/dfs.hpp`

Shortest path (Dijkstra) and traversal routines (BFS/DFS).

### `graph/lca.hpp`, `graph/mst.hpp`, `graph/topSort.hpp`, `graph/floyd.hpp`

Binary lifting LCA, Kruskal MST, Kahn topological sort, and Floyd–Warshall matrix APSP (basic implementations).

### `math/modExp.hpp`, `math/gcd.hpp`

Modular exponentiation helper and GCD wrapper.

## Example Usage

```cpp
#include "core/fastio.hpp"
#include "ds/dsu.hpp"
#include "ds/fenwick.hpp"

int main() {
		DSU dsu(5);
		dsu.unite(1, 2);
		dsu.unite(2, 3);

		cout << dsu.same(1, 3) << '\n';

		Fenwick<int> bit(5);
		bit.add(1, 5);
		bit.add(2, 3);
		bit.add(3, 4);

		cout << bit.query(1, 3) << '\n';
		return 0;
}
```

## Build verification

I compiled and ran the example in `main.cpp`. It produced the following output:

```
1
12
```

These are the expected results from the `DSU` and `Fenwick` examples in `main.cpp`.

## Next steps

- Finish any remaining placeholders (e.g., combinatorics, sieve, matrix utilities).
- Add unit tests and usage examples for each header.
- Optionally convert the collection into a single distributable header or package for easier inclusion.


