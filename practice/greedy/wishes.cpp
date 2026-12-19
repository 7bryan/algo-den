// codeforces 2216A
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
  int n, k;
  cin >> n >> k;

  int op = 1000;

  FOR(i, 0, k) {
    int temp;
    cin >> temp;
  }

  vi ori(n);
  vi modif(n);
  FOR(i, 0, n) {
    cin >> ori[i];
    modif[i] = ori[i];

    if (modif[i] != k + 1) {
      modif[i] += (k + 1) - modif[i];
      op -= (k + 1) - modif[i];
    }
  }

  if (op < 0) {
    cout << -1 << "\n\n";
  } else {
    cout << 1000 - op << "\n";
    FOR(i, 0, n) {
      int op_cnt = modif[i] - ori[i];
      FOR(j, 0, op_cnt) { cout << i + 1 << " "; }
    }
    cout << "\n";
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
