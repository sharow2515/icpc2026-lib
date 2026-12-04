// myhash: a74b69
```cpp
struct LCA {
    int LOG = 1;
    vector<int> dep;
    vector<vector<int>> par;
    LCA(const vector<vector<int>>& g, int root = 0) : dep(g.size(), -1) {
        int n = g.size();
        while ((1 << LOG) < n) LOG++;
        par.assign(LOG, vector<int>(n, root));
        vector<int> q = {root};
        dep[root] = 0;
        for (int i = 0; i < (int)q.size(); i++) {
            int v = q[i];
            for (int u : g[v]) if (dep[u] < 0) {
                dep[u] = dep[v] + 1, par[0][u] = v;
                q.push_back(u);
            }
        }
        for (int k = 0; k + 1 < LOG; k++)
            for (int v = 0; v < n; v++) par[k + 1][v] = par[k][par[k][v]];
    }
    int lca(int a, int b) {
        if (dep[a] < dep[b]) swap(a, b);
        for (int k = LOG - 1; k >= 0; k--)
            if ((dep[a] - dep[b]) >> k & 1) a = par[k][a];
        if (a == b) return a;
        for (int k = LOG - 1; k >= 0; k--)
            if (par[k][a] != par[k][b]) a = par[k][a], b = par[k][b];
        return par[0][a];
    }
    int dist(int a, int b) { return dep[a] + dep[b] - 2 * dep[lca(a, b)]; }
};
```

---

| 内容 | コード | 計算量 |
| --- | --- | --- |
| 隣接リストgの根rootの木の宣言 | `LCA lca(g, root);` | $O(\|V\| \log \|V\|)$ |
| uとvのLCA | `lca.lca(u, v)` | $O(\log \|V\|)$ |
| uとvの距離 | `lca.dist(u, v)` | $O(\log \|V\|)$ |
| uの深さ | `lca.dep[u]` | $O(1)$ |

(ただし$|V|$は頂点の数.)
(`g`は`vector<vector<int>>`の無向グラフの隣接リストで, `root`を省略すると0が根になる.)
(距離は辺の本数で, 根の深さは0.)
