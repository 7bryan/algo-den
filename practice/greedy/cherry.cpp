// codeforces 2106C
#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
#define all(x) x.begin(), x.end()
#define rall(x) x.rbegin(), x.rend()
#define endl '\n'

#define vi vector<int>
#define vll vector<ll>

#define pii pair<int, int>
#define pll pair<ll, ll>

#define FOR(i, a, b) for (int i = (a); i < (b); i++)
#define ROF(i, a, b) for (int i = (b) - 1; i >= (a); i--)

void solve() {
  ll n, k;
  cin >> n >> k;

  vll a(n);
  vll b(n);

  ll ans = 0;

  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }

  bool case1 = false;
  ll x = -1;
  for (int i = 0; i < n; i++) {
    cin >> b[i];
    if (!case1 && b[i] != -1) {
      case1 = true; // check if atleast one element is not -1
      x = a[i] + b[i];
    }
  }

  ll min_a = *min_element(all(a));
  ll max_a = *max_element(all(a));

  if (case1) {
    for (int i = 0; i < n; i++) {
      if (b[i] != -1 && a[i] + b[i] != x) {
        cout << 0;
        return;
      }
    }
    if (x < max_a || x > min_a + k) {
      cout << 0;
    } else {
      cout << 1;
    }
  } else {
    ll ans = max(0LL, (min_a + k) - max_a + 1);
    cout << ans;
  }
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;
  while (t--) {
    solve();
    cout << "\n";
  }

  return 0;
}
