#include <bits/stdc++.h>
using namespace std;

#define REP(i, a, b) for(int i=a;i<b;i++)
#define PB(x) push_back(x)

typedef long long ll;
typedef vector<int> vi;

void solve()
{
  ll n, k;
  cin >> n >> k;

  ll m = n-1;
  double x = 1.0 * k / m;
  if(x > (ll)x)
    x = (ll)x + 1;

  cout << k + ((ll)x-1) << '\n';
  return;
}

// int main()
// {
//   ios_base::sync_with_stdio(0);
//   cin.tie(0);
//
//   int t;
//   cin >> t;
//   while(t--)
//     solve();
//
//   return 0;
// }

int main()
{
  ios::sync_with_stdio(0);
  cin.tie(0);

  int t;
  cin >> t;
  while (t--)
  {
    ll n, k;
    cin >> n >> k;

    ll lo = 1;
    int m = n-1;
    double x = 1.0 * k/m;
    ll y = x > (ll)x ? (ll)x+1: x;
    ll hi = n * y;
    ll ans = -1;

    while (lo <= hi)
    {
      ll mid = (lo + hi) / 2;
      ll cnt = mid - mid / n;

      if (cnt >= k)
      {
        ans = mid;
        hi = mid - 1;
      }
      else
        lo = mid + 1;

    }

    cout << ans << '\n';
  }

  return 0;
}
