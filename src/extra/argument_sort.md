// myhash: 6492d5
```cpp
struct point { int x, y; };

long long cross(const point& a, const point& b) {
    return (long long)a.x * b.y - (long long)a.y * b.x;
}

void argument_sort(vector<point>& points) {
    sort(points.begin(), points.end(), [](const point& a, const point& b) {
        int ah = (a.y < 0 || (a.y == 0 && a.x < 0));
        int bh = (b.y < 0 || (b.y == 0 && b.x < 0));
        if (ah != bh) return ah < bh;
        return cross(a, b) > 0;
    });
}
```

---

`argument_sort(points)`で, `points`を偏角の昇順に並べ替える. 計算量は$O(N \log N)$で, $N$は点の数.

偏角は$x$軸の正の向きを$0$として反時計回りに測り, $[0, 2\pi)$の範囲で比較する. 偏角が等しい点同士の順序は不定. 原点$(0, 0)$を含めてはいけない. 座標の絶対値は$10^9$以下とする.