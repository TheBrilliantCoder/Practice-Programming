#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int n, m;
  if (!(cin >> n >> m))
    return 0;

  vector<vector<ll>> dp(n, vector<ll>(m));
  for(int i=0; i<n; i++)
    for(int j=0; j<m; j++)
      cin >> dp[i][j];

  for(int i=0; i<n; i++)
  {
    for(int j=0; j<m; j++)
    {
      if (i == 0 && j == 0)
        continue;

      ll up = (i > 0) ? dp[i-1][j] : LLONG_MIN;
      ll left = (j > 0) ? dp[i][j-1] : LLONG_MIN;

      dp[i][j] += max(up, left);
    }
  }

  cout << "Largest sum: " << dp[n-1][m-1] << "\nPath:\n";

  int r = n - 1, c = m - 1;
  vector<pair<int, int>> path;
  while (true)
  {
    path.push_back({r, c});
    if (r == 0 && c == 0)
      break;

    if (r > 0 && (c == 0 || dp[r-1][c] >= dp[r][c-1]))
      r--;
    else
      c--;
  }

  reverse(path.begin(), path.end());
  for (auto &p : path)
    cout << "(" << p.first << "," << p.second << ")\n";

  return 0;
}
