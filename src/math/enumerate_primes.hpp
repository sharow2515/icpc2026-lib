vector<int> enumerate_primes(int n) {
    vector<bool> is(n + 1, true);
    vector<int> ps;
    for (long long i = 2; i <= n; i++) {
        if (!is[i]) continue;
        ps.push_back(i);
        for (long long j = i * i; j <= n; j += i) is[j] = false;
    }
    return ps;
}