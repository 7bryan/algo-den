// codeforces 2266B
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

void solve() { // a want max and b want min ( abs(a - b) )
  ll a, b, c;
  cin >> a >> b >> c;

  if (abs((a + c) - b) > abs(a - b)) { // a takes
    cout << abs((a + c) - b);
  } else {
    cout << abs(a - b);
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
