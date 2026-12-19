// codeforces 2132C1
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
  ll ans = 0;

  ll x = 0;
  ll p_prev = 0;
  ll p_curr = 1;
  ll p_next = 3;

  while (n > 0) {
    ll remainder = n % 3;
    if (remainder > 0) {
      ll deal_cost = p_next + x * p_prev;
      ans += remainder * deal_cost;
    }
    n /= 3;
    x++;

    p_prev = p_curr;
    p_curr = p_next;
    p_next *= 3;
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
