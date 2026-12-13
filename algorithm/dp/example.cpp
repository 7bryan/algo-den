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

int n = 3;
vi coins = {1, 3, 4};
int s = 6;

// memoization (top down)
vector<int> memo(s + 1, -1);

int memoization(int x) {
  if (x == 0)
    return 0;
  if (x < 0)
    return 1e9; // invalid state
  if (memo[x] != -1)
    return memo[x]; // return cached answer

  int ans = 1e9;
  for (int c : coins) {
    ans = min(ans, 1 + memoization(x - c));
  }
  return memo[x] = ans;
}

// bottom up (tabulation)
int tabulation(int x) {
  vi dp(s + 1, 1e9);
  dp[0] = 0;

  for (int x = 1; x <= s; x++) {
    for (int c : coins) {
      if (x - c >= 0) {
        dp[x] = min(dp[x], 1 + dp[x - c]);
      }
    }
  }

  return dp[x];
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  return 0;
}
