// codeforces 2193C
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
  int n, q;
  cin >> n >> q;
  vll a(n);
  vll b(n);
  FOR(i, 0, n) { cin >> a[i]; }
  FOR(i, 0, n) { cin >> b[i]; }

  ROF(i, -1, n - 1) {
    a[i] = max(a[i], b[i]);
    if (i < n - 1) {
      a[i] = max(a[i], a[i + 1]);
    }
  }

  vll pref(n + 1);
  FOR(i, 0, n) { pref[i + 1] = pref[i] + a[i]; }

  FOR(i, 0, q) {
    int l, r;
    cin >> l >> r;
    cout << pref[r] - pref[l - 1] << " ";
  }

  cout << "\n";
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
