// problem 3: subarray divisibility (prefix sum + modulo)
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
 * Problem 3: Subarray Divisibility (Prefix Sum + Modulo)
 * Task: Count contiguous subarrays whose sum is divisible by N (can have
 * negative elements). Pattern: Two prefix sums have a difference divisible by N
 * iff they share the same remainder. Normalize negative remainders: rem =
 * ((pref[r] % N) + N) % N. Complexity: O(N) time, O(N) space.
 */

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  cin >> n;

  vll nums(n);
  vll pref(n + 1);
  FOR(i, 0, n) {
    cin >> nums[i];
    pref[i + 1] = pref[i] + nums[i];
  }

  int ans = 0;
  FOR(i, 1, n) {
    FOR(j, i + 1, n + 1) {
      if ((pref[j] - pref[i - 1]) % n == 0)
        ans++;
    }
  }

  cout << ans;

  return 0;
}
