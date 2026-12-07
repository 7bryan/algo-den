// codeforces 2149B
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
#define all(x) x.begin(), x.end()
#define rall(x) x.rbegin(), x.rend()
#define endl '\n'

#define vi vector<int>
#define vll vector<ll>

#define FOR(i, a, b) for (int i = (a); i < (b); i++)
#define ROF(i, a, b) for (int i = (b); i > (a); i--)

void solve() {
  ll n, x, y;
  cin >> n >> x >> y;

  vll banks(n);
  ll total_transfers = 0;

  FOR(i, 0, n) {
    cin >> banks[i];
    total_transfers += (banks[i] / x) * y;
  }

  ll ans = 0;
  FOR(i, 0, n) {
    ll curent = banks[i] + (total_transfers - (banks[i] / x) * y);
    ans = max(ans, curent);
  }

  cout << ans << "\n";
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;
  while (t--) {
    solve();
  }

  return 0;
}
