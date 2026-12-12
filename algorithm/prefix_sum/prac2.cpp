// problem 2: subarray sums 2 (prefix sum + map)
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

/*
 * Problem 2: Subarray Sums II (Prefix Sum + Frequency Map)
 * Task: Count contiguous subarrays summing to X (array can contain negative
 * numbers). Pattern: Fix right endpoint r. Find previous prefix sums equal to
 * (pref[r] - X). Initialize seen[0] = 1 for subarrays starting at index 1.
 * Complexity: O(N log N) time, O(N) space.
 */

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int n, x;
  cin >> n >> x;

  vll nums(n);
  vll pref(n + 1);

  FOR(i, 0, n) {
    cin >> nums[i];
    pref[i + 1] = pref[i] + nums[i];
  }

  // FOR(i, 1, n) {
  //   FOR(j, i + 1, n + 1) {
  //     if (pref[j] - pref[i - 1] == x)
  //       ans++;
  //   }
  // }

  // arrange to pref[i - 1] = pref[j] - x
  map<ll, ll> seen;
  seen[0] = 1;
  ll ans = 0;

  FOR(j, 1, n + 1) {
    ans += seen[pref[j] - x];
    seen[pref[j]]++;
  }

  cout << ans;

  return 0;
}
