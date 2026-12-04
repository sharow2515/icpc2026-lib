#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using VLL = vector<ll>;
using VVLL = vector<VLL>;
const ll INF = 4e18;
#define rep(i, n) for(ll i = 0; i < ll(n); ++i)
#define all(a) begin(a), end(a)
bool chmin(auto& a, auto b) { return a > b ? a = b, 1 : 0; }
bool chmax(auto& a, auto b) { return a < b ? a = b, 1 : 0; }
void print(const auto& x, const auto&... xs) {
   cout << x;
   ((cout << ' ' << xs), ...);
   cout << '\n';
}
void printv(const auto& v, bool ln = 0) {
   int n = v.size();
   rep(i, n) cout << v[i] << " \n"[ln || i + 1 == n];
   if(!n) cout << '\n';
}
void printvv(const auto& vv) {
   for(const auto& v : vv) printv(v);
}

int main() { cout << fixed << setprecision(15) << endl; }
