// codeforces 2188B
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
  int n;
  cin >> n;
  string s;
  cin >> s;

  int ans = 0;
  FOR(i, 0, n) {
    if (s[i] == '1') {
      ans++;
    } else {
      bool prev_uncovered =
          (i > 0 && s[i - 1] == '0' && (i == 1 || s[i - 2] == '0'));
      bool last_uncovered = (i == n - 1 && (i == 0 || s[i - 1] == '0'));
      if (prev_uncovered || last_uncovered) {
        s[i] = '1';
        ans++;
      }
    }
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
