#include<bits/stdc++.h>
using namespace std;

const int INF = 1e9;

typedef vector<int> vi;

int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int n;
  cin >> n;

  vi x(n);
  vi h(n);

  for(int i=0; i<n; i++)
    cin >> x[i] >> h[i];

  // int ans = 1;
  // for(int i=1; i<n-1; i++)
  // {
  //   if(x[i] - h[i] > x[i-1])
  //     ans++;
  //   else if(x[i] + h[i] < x[i+1])
  //   {
  //     ans++;
  //     x[i] = x[i] + h[i];
  //   }
  // }
  // ans++;

  // if(n == 1)
  //   cout << 1 << '\n';
  // else
  //   cout << ans << '\n';

  if(n == 1)
  {
    cout << 1 << '\n';
    return 0;
  }

  vector<vi> dp(n, vi(3, INF));
  dp[0][0] = 0;
  dp[0][1] = 1;
  if (x[0] + h[0] < x[1])
    dp[0][2] = 1;

  // Main DP loop (up to n-2)
  for (int i = 1; i < n - 1; i++)
  {
    dp[i][0] = max({dp[i-1][0], dp[i-1][1], dp[i-1][2]});

    if (x[i] - h[i] > x[i-1])
    {
      int best_prev = max(dp[i-1][0], dp[i-1][1]);
      if (x[i-1] + h[i-1] < x[i] - h[i])
        best_prev = max(best_prev, dp[i-1][2]);
      dp[i][1] = best_prev + 1;
    }

    if (x[i] + h[i] < x[i+1])
      dp[i][2] = max({dp[i-1][0], dp[i-1][1], dp[i-1][2]}) + 1;
  }
  int ans = max({dp[n-2][0], dp[n-2][1], dp[n-2][2]}) + 1;
  cout << ans << '\n';

  return 0;
}
