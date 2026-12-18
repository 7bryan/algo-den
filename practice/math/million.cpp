// codeforces 2261C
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
  ll n;
  cin >> n;

  ll even = 0, odd = 0;

  FOR(i, 0, n) {
    int temp;
    cin >> temp;
    if (temp % 2 == 0)
      even++;
    else
      odd++;
  }

  if (n == 1)
    cout << "moggity";
  else if (odd % 2 == 0)
    cout << "moggity";
  else if (even == 1 && odd == 1)
    cout << "larpity";
  else if (even == 0 && odd == 3)
    cout << "larpity";
  else
    cout << "moggity";
  ;
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;
  while (t--) {
    solve();
    cout << "\n";
  }

  return 0;
}
