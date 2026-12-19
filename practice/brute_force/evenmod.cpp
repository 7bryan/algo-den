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
  int n;
  cin >> n;
  vll nums(n);

  FOR(i, 0, n) cin >> nums[i];

  bool found = false;

  ll ans_a, ans_b;
  FOR(i, 0, n - 1) {
    FOR(j, i + 1, n) {
      if ((nums[j] % nums[i]) == 0) {
        ans_a = nums[i], ans_b = nums[j];
        found = true;
        break;
      }
    }
    if (found)
      break;
  }

  cout << ans_a << " " << ans_b;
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
