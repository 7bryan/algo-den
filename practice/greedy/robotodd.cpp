// codeforces 2271A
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
  int a, b;
  cin >> a >> b;

  if (b - a > 1) { //  impo move
    cout << -1;
    return;
  }

  if (a == 0 && b == 0) { // edge case
    cout << 0;
    return;
  }

  if (b > a) {
    cout << b;
  } else if (a == b) {
    cout << a;
  } else {
    if ((a - b) % 2 == 0)
      cout << a;
    else
      cout << a + 1;
  }
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;
  // cin >> t;
  while (t--) {
    solve();
    cout << "\n";
  }

  return 0;
}
