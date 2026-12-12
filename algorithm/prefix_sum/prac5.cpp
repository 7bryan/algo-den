// problem 5: longest subarray with sum k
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

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  ll n, k;
  cin >> n >> k;

  vll nums(n);
  vll pref(n + 1);
  FOR(i, 0, n) {
    cin >> nums[i];
    pref[i + 1] = pref[i] + nums[i];
  }

  map<ll, pair<ll, ll>>
      seen; // first value of is the seen and the second is the length (r - l)
  seen[0] = {0, 0};
  ll ans = 0;

  // arrange to pref[i - 1] = pref[j] - x

  FOR(i, 1, n + 1) {
    ll len = seen[pref[i]].second - k;
    seen[pref[i]].first = len;
    ans = max(ans, len);
  }

  cout << ans;

  return 0;
}
