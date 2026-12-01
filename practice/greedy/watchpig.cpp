// codeforces 2245A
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
  string a;
  cin >> a;

  int ans = 0;

  int l = 0, r = n - 1;

  while (l < r && k > 0) {
    if (a[l] == 'R' && a[r] == 'L') {
      l++;
      r--;
      k--;
    } else if (a[l] == 'R' && a[r] == 'R') {
      l++;
      r--;
      ans++;
      k--;
    } else if (a[l] == 'L' && a[r] == 'L') {
      l++;
      r--;
      ans++;
      k--;
    } else if (a[l] == 'L' && a[r] == 'R') {
      l++;
      r--;
      ans += 2;
      k--;
    }
  }

  cout << (k > 0 ? -1 : ans) << "\n";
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
