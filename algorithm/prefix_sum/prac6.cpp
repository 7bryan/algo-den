// problem 6: subarray xor queries (changing the operator)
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
 * Problem 6: Subarray XOR Queries (Prefix XOR + Frequency Map)
 * Task: Count contiguous subarrays whose bitwise XOR equals K.
 * Pattern: XOR is its own inverse: pref[r] ^ pref[l - 1] = K  <=>  pref[l - 1]
 * = pref[r] ^ K. Count occurrences of (pref[r] ^ K) seen before index r.
 * Complexity: O(N log N) time, O(N) space.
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
    pref[i + 1] = pref[i] ^ nums[i];
  }

  // example: 4 2 2 6, k = 6, ans = 2
  // 4 ^ 2 = 6
  // 4 ^ 2 ^ 2 ^ 6 = 6

  map<ll, ll> seen;
  seen[0] = 1;
  ll ans = 0;

  FOR(i, 1, n + 1) {
    ans += seen[pref[i] ^ k];
    seen[pref[i]]++;
  }

  cout << ans;

  return 0;
}
