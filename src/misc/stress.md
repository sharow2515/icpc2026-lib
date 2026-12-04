// myhash: b6d52f
```bash
stress() {
    g -O2 main.cpp || return
    g -O2 naive.cpp -o naive || return

    while true; do
        python3 generate.py > in || return
        ./naive < in > ans &&
        ./a.out < in > out &&
        diff -u ans out || {
            cat in
            return 1
        }
    done
}
```

---

generate.py

```python
import random
from random import randint as rnd, choice as ch, sample as sa
from random import shuffle as sh, random as rd

def main():
    n = rnd(1, 10)
    a = vec(n, 1, 100)
    print(n)
    print(*a)
# ---------- 数・列 ----------
def rnd_ext(l, r, p=0.3):
    # 確率 p で端の値（l か r）。境界・オーバーフロー確認用
    return ch((l, r)) if rd() < p else rnd(l, r)
def vec(n, l, r):
    return [rnd(l, r) for _ in range(n)]
def distinct(n, l, r):
    # [l, r] から相異なる n 個
    assert 0 <= n <= r - l + 1
    return sa(range(l, r + 1), n)
def perm(n, start=1):
    p = list(range(start, start + n))
    sh(p)
    return p
abc = "abcdefghijklmnopqrstuvwxyz"
ABC = "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
def string(n, chars):
    return "".join(ch(chars) for _ in range(n))
# ---------- グリッド ----------
def grid(h, w, chars):
    # 文字列のリスト（1要素 = 1行）
    return [string(w, chars) for _ in range(h)]
def place(g, *cs):
    # グリッド g の相異なるマスに cs を1個ずつ置く（例: place(g, "S", "G")）
    h, w = len(g), len(g[0])
    assert len(cs) <= h * w
    g = [list(row) for row in g]
    for k, c in zip(sa(range(h * w), len(cs)), cs):
        g[k // w][k % w] = c
    return ["".join(row) for row in g]
# ---------- 木 ----------
def parents(n):
    # 親配列 p_2..p_n（p_v < v、根は 1）
    return [rnd(1, v - 1) for v in range(2, n + 1)]
def tree(n, shape="random", shuffle=True):
    # n 頂点の木の辺リスト。shape: "random" / "path"（一直線）/ "star"（星型）
    # shuffle=False で元の版と同じ形（根 1・親の番号 < 子の番号・常に (親, 子)）
    if shape == "path":
        edges = [(v - 1, v) for v in range(2, n + 1)]
    elif shape == "star":
        edges = [(1, v) for v in range(2, n + 1)]
    else:
        edges = [(rnd(1, v - 1), v) for v in range(2, n + 1)]
    return relabel(n, edges) if shuffle else edges
def relabel(n, edges, flip=True):
    # 頂点番号を付け替え、辺の順番を混ぜる。flip=True なら (u, v) の向きも混ぜる
    q = perm(n)
    edges = [(q[u - 1], q[v - 1]) for u, v in edges]
    if flip:
        edges = [(v, u) if rd() < 0.5 else (u, v) for u, v in edges]
    sh(edges)
    return edges
# ---------- グラフ（単純：自己ループ・多重辺なし）----------
def graph(n, m, connected=False):
    # 無向。connected=True で連結（m >= n-1 が必要）
    assert 0 <= m <= n * (n - 1) // 2
    edges = set()
    if connected:
        assert m >= n - 1
        edges |= set(tree(n, shuffle=False))
    while len(edges) < m:
        u = rnd(1, n)
        v = rnd(1, n)
        if u == v:
            continue
        if u > v:
            u, v = v, u
        edges.add((u, v))
    return relabel(n, list(edges))
def digraph(n, m, acyclic=False):
    # 有向。acyclic=True で閉路なし（DAG）
    assert 0 <= m <= (n * (n - 1) // 2 if acyclic else n * (n - 1))
    edges = set()
    while len(edges) < m:
        u = rnd(1, n)
        v = rnd(1, n)
        if u == v:
            continue
        if acyclic and u > v:
            u, v = v, u
        edges.add((u, v))
    return relabel(n, list(edges), flip=False)
def wgraph(n, m, l, r, connected=False):
    return [(u, v, rnd(l, r)) for u, v in graph(n, m, connected)]
if __name__ == "__main__":
    main()
```