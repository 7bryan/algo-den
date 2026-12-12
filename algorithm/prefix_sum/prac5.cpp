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

/*
 * Problem 5: Longest Subarray with Sum K (Prefix Sum + First-Seen Index Map)
 * Task: Find the maximum length of a contiguous subarray summing to K (can have
 * negatives/zeros). Pattern: Store only the EARLIEST index where each prefix
 * sum occurs (never overwrite). Guard lookups with first_seen.count(pref[r] -
 * K) so missing keys aren't auto-inserted as 0. Complexity: O(N log N) time,
 * O(N) space.
 */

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

  // arrange to pref[i - 1] = pref[j] - x
  map<ll, ll> first_seen;
  first_seen[0] = 0;
  ll ans = 0;

  FOR(r, 1, n + 1) {
    if (first_seen.count(pref[r] - k)) {
      ans = max(ans, r - first_seen[pref[r] - k]);
    }
    if (!first_seen.count(pref[r])) {
      first_seen[pref[r]] = r;
    }
  }

  cout << ans;

  return 0;
}
