// myhash: a20adf
```cpp
struct SCC {
    using Graph = vector<vector<int>>;
    int n;
    Graph g, rg;
    explicit SCC(int n) : n(n), g(n), rg(n) {}
    void add_edge(int from, int to) {
        g[from].push_back(to); rg[to].push_back(from);
    }
    void dfs(int v, const Graph& G, vector<bool>& seen,
             vector<int>& out) const {
        seen[v] = true;
        for (int u : G[v]) if (!seen[u]) dfs(u, G, seen, out);
        out.push_back(v);
    }
    Graph scc() const {
        vector<int> ord;
        vector<bool> seen(n);
        for (int i = 0; i < n; i++) if (!seen[i]) dfs(i, g, seen, ord);
        Graph res;
        seen.assign(n, false);
        for (int i = n - 1; i >= 0; i--) {
            if (seen[ord[i]]) continue;
            res.emplace_back();
            dfs(ord[i], rg, seen, res.back());
        }
        return res;
    }
};
```

---
| 内容 | コード | 計算量 |
| --- | --- | --- |
| 頂点数nのグラフの宣言 | `SCC scc(n);` | $O(\|V\|)$ |
| u→vの辺を追加 | `scc.add_edge(u, v)` | ならし$O(1)$ |
| 強連結成分分解 | `vector<vector<int>> res = scc.scc();` | $O(\|V\| + \|E\|)$ |

(ただし$|E|$は辺の数, $|V|$は頂点の数.)
(`res[i]`は$i$番目の強連結成分に含まれる頂点のリストで, 成分はトポロジカル順序で並ぶ.)
