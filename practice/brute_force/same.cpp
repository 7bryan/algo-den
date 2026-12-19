// codeforces 2166A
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
  ll n;
  cin >> n;
  string s;
  cin >> s;

  ll ans = 0;

  char last_char = s[n - 1];
  FOR(i, 0, n - 1) {
    if (s[i] != last_char)
      ans++;
  }

  cout << ans;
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
