#include <bits/stdc++.h>
using namespace std;

#define REP(i, a, b) for(int i=a;i<b;i++)
#define PB(x) push_back(x)

typedef long long ll;
typedef vector<int> vi;

ll solve(ll n, ll k)
{
  ll l, r;
  l = 1, r = n;
  ll ret = 0;
  while(l <= r)
  {
    ll mid = (l+r) / 2;
    ll check = mid * (mid+1) / 2;
    check -= n - mid;
    if(check == k)
    {
      ret = mid;
      break;
    }
    else if(check > k)
      r = mid-1;
    else
      l = mid+1;
  }
  return ret;
}

int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  ll n, k;
  cin >> n >> k;
  ll ret = solve(n, k);
  cout << n - ret << '\n';
  return 0;
}
