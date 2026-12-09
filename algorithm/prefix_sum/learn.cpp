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

  vi nums = {1, 2, 3, 4, 5};
  int n = nums.size();

  vi pref(n + 1);
  FOR(i, 0, n) { pref[i + 1] = pref[i] + nums[i]; }

  for (auto &x : pref) {
    cout << x << " ";
  }
  cout << "\n\n";

  // 1 indexed
  cout << "sum from l = 2 to r = 4: " << pref[4] - pref[1];

  return 0;
}
