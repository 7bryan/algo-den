// problem 4: balanced subarrays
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

// 6
// 0 1 0 0 1 1
// coun how many contiguouos subarray that contain number equal 0 and 1

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  cin >> n;

  vi arr(n);
  vll pref(n + 1);

  FOR(i, 0, n) {
    int temp;
    cin >> temp;
    arr[i] = temp == 1 ? 1 : -1;
    pref[i + 1] = pref[i] + arr[i];
  }

  map<ll, ll> seen;
  seen[0] = 1;
  ll ans = 1; // case: empty (no 0 no 1) = equal
  FOR(i, 1, n + 1) {
    ans += seen[pref[i]];
    seen[pref[i]]++;
  }

  cout << ans;

  return 0;
}
