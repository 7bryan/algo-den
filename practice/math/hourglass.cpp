// codeforces 2184B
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
  long long s, k, m;
  cin >> s >> k >> m;

  if (s <= k) {
    cout << max(0LL, s - (m % k)) << '\n';
  } else {
    if ((m % (2 * k)) < k) {
      cout << s - (m % k) << '\n';
    } else {
      cout << k - (m % k) << '\n';
    }
  }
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
