// codeforces 2195C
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

  vi dices(n);
  FOR(i, 0, n) { cin >> dices[i]; }

  int ans = 0;
  FOR(i, 1, n) {
    // the before is the not an adjacent
    if (dices[i - 1] == 7 - dices[i]) {
      if (dices[i + ])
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
    cout << "\n";
  }

  return 0;
}
