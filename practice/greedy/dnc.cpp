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
  ll ans = 0;

  vll a;

  ll n, cost;
  cin >> n >> cost;
  FOR(i, 0, n) {
    ll temp;
    cin >> temp;
    a.pb(temp);
  }

  sort(all(a));

  int l = 0, r = n - 1;
  while (l <= r) {
    if (l < r && a[l] < cost) {
      ans += a[r] - cost;
      l++;
      r--;
    } else {
      ans += a[r] - cost;
      r--;
    }
  }

  cout << ans << endl;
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
