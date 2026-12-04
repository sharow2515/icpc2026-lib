vector<pair<long long, int>> factorize(long long n) {
    vector<pair<long long, int>> res;
    for (long long p = 2; p * p <= n; p++) {
        if (n % p) continue;
        int c = 0;
        while (n % p == 0) n /= p, c++;
        res.push_back({p, c});
    }
    if (n > 1) res.push_back({n, 1});
    return res;
}
