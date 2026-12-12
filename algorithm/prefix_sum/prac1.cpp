// problem 1: static range sum (warmup)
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
 * Problem 1: Static Range Sum Queries (Basic 1D Prefix Sum)
 * Task: Given an array of N integers and Q queries [L, R] (1-indexed), output
 * the sum in [L, R]. Pattern: 1-based padded prefix array (pref[0] = 0). Query
 * = pref[R] - pref[L - 1]. Complexity: O(N + Q) time, O(N) space.
 */

void solve() {
  int n, q;
  cin >> n >> q;

  vll nums(n);
  vll pref(n + 1);
  FOR(i, 0, n) {
    cin >> nums[i];
    pref[i + 1] = pref[i] + nums[i];
  }

  FOR(i, 0, q) {
    int l, r;
    cin >> l >> r;

    cout << pref[r] - pref[l - 1] << "\n";
  }
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  solve();

  return 0;
}
