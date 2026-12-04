// myhash: 9f6733
```cpp
template <class S, auto op, auto e> struct segtree {
    int n, sz = 1;
    vector<S> d;
    segtree(const vector<S>& v) : n(v.size()) {
        while (sz < n) sz <<= 1;
        d.assign(2 * sz, e());
        copy(v.begin(), v.end(), d.begin() + sz);
        for (int i = sz - 1; i > 0; i--) d[i] = op(d[2 * i], d[2 * i + 1]);
    }
    void set(int p, S x) {
        for (d[p += sz] = x; p >>= 1;) d[p] = op(d[2 * p], d[2 * p + 1]);
    }
    S prod(int l, int r) {
        S a = e(), b = e();
        for (l += sz, r += sz; l < r; l >>= 1, r >>= 1) {
            if (l & 1) a = op(a, d[l++]);
            if (r & 1) b = op(d[--r], b);
        }
        return op(a, b);
    }
    template <class F> int max_right(int l, F f) {
        S s = e();
        auto g = [&](auto g, int k, int a, int b) -> int {
            if (b <= l) return b;
            if (l <= a) {
                if (f(op(s, d[k]))) return s = op(s, d[k]), b;
                if (k >= sz) return a;
            }
            int m = (a + b) / 2, x = g(g, 2 * k, a, m);
            return x < m ? x : g(g, 2 * k + 1, m, b);
        };
        return min(g(g, 1, 0, sz), n);
    }
    template <class F> int min_left(int r, F f) {
        S s = e();
        auto g = [&](auto g, int k, int a, int b) -> int {
            if (r <= a) return a;
            if (b <= r) {
                if (f(op(d[k], s))) return s = op(d[k], s), a;
                if (k >= sz) return b;
            }
            int m = (a + b) / 2, x = g(g, 2 * k + 1, m, b);
            return x > m ? x : g(g, 2 * k, a, m);
        };
        return g(g, 1, 0, sz);
    }
};
```

---

宣言例
```cpp
long long op(long long a, long long b) { return min(a, b); }
long long e() { return LLONG_MAX; }
segtree<long long, op, e> seg(vector<long long>(N, e()));
```

| 内容 | コード | 計算量 |
| --- | --- | --- |
| 宣言 | `segtree<S, op, e> seg(v)` | $O(N)$ |
| a[p]をxに変更 | `seg.set(p, x)` | $O(\log N)$ |
| op(a[l], ..., a[r-1])の計算 | `seg.prod(l, r)` | $O(\log N)$ |
| f(prod(l, r))=trueとなる最大のr | `seg.max_right(l, f)` | $O(\log N)$ |
| f(prod(l, r))=trueとなる最小のl | `seg.min_left(r, f)` | $O(\log N)$ |

`f` は `f(e())=true` かつ単調であること
