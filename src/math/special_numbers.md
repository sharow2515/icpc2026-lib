二項係数
$$\binom{n}{k} = \frac{n!}{k!(n-k)!}$$

重複組合せ
$$\binom{n+k-1}{k}$$

カタラン数
$$C_n = \frac{1}{n+1}\binom{2n}{n} = \binom{2n}{n} - \binom{2n}{n+1}$$

フィボナッチ数
$$F_n = F_{n-1} + F_{n-2} \quad (F_0 = 0,\ F_1 = 1)$$

完全順列(攪乱順列・モンモール数)
$$D_n = (n-1)(D_{n-1} + D_{n-2}) \quad (D_0 = 1,\ D_1 = 0)$$
$$D_n = \sum_{k=0}^{n} (-1)^k \binom{n}{k} (n-k)!$$

第2種スターリング数
$$S(n,k) = S(n-1,k-1) + k\,S(n-1,k)$$
$$S(n,k) = \frac{1}{k!}\sum_{i=0}^{k} (-1)^i \binom{k}{i} (k-i)^n$$

第1種スターリング数
$$s(n,k) = s(n-1,k-1) + (n-1)\,s(n-1,k)$$

ベル数
$$B_n = \sum_{k=0}^{n} S(n,k)$$
$$B_{n+1} = \sum_{k=0}^{n} \binom{n}{k} B_k$$

分割数
$$P(n,k) = P(n,k-1) + P(n-k,k)$$

オイラー数(Eulerian number)
$$A(n,k) = (k+1)\,A(n-1,k) + (n-k)\,A(n-1,k-1)$$

ベルヌーイ数
$$\sum_{j=0}^{m} \binom{m+1}{j} B_j = 0 \quad (m \ge 1,\ B_0 = 1)$$
$$\sum_{i=0}^{n-1} i^k = \frac{1}{k+1}\sum_{j=0}^{k} \binom{k+1}{j} B_j\, n^{k+1-j}$$
$$\sum_{i=1}^{n} i^k = \frac{1}{k+1}\sum_{j=0}^{k} (-1)^j \binom{k+1}{j} B_j\, n^{k+1-j}$$

調和数
$$H_n = \sum_{i=1}^{n} \frac{1}{i}$$

オイラーの φ 関数
$$\varphi(n) = n \prod_{p \mid n} \left(1 - \frac{1}{p}\right)$$

メビウス関数
$$\mu(n) = \begin{cases} 1 & (n = 1) \\ (-1)^k & (n \text{ が相異なる } k \text{ 個の素数の積}) \\ 0 & (\text{それ以外}) \end{cases}$$
