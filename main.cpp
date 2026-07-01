#include "core/fastio.hpp"
#include "ds/dsu.hpp"
#include "ds/fenwick.hpp"

int main() {
    DSU dsu(5);
    dsu.unite(1,2);
    dsu.unite(2,3);

    cout<<dsu.same(1,3)<<'\n';
    Fenwick<int> ft(5);

    ft.add(1,5);
    ft.add(2,3);
    ft.add(3,4);

    cout<<ft.query(1,3)<<'\n';
    return 0;
}