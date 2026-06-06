#include<bits/stdc++.h>
using namespace std;

#define MOD 100000000

typedef long long ll;
int dp[101][101][2][11];
int n1, n2, k1, k2;

int cal(int f, int h, int t, int c)
{
  if(dp[f][h][t][c] != -1)
    return dp[f][h][t][c];

  if(f==0 && h==0)
    return 1;
  int b1=0, b2=0;

  if(t==0)
  {
    if(f>0 && c<k1)
      b1 = cal(f-1, h, 0, c+1);

    if(h>0)
      b2 = cal(f, h-1, 1, 1);
  }
  else
  {
    if(h>0 && c<k2)
      b1 = cal(f, h-1, 1, c+1);

    if(f>0)
      b2 = cal(f-1, h, 0, 1);
  }

  dp[f][h][t][c] = (b1 + b2) % MOD;
  return (b1+b2) % MOD;
}

int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  cin >> n1 >> n2 >> k1 >> k2;

  for(int i=0; i<101; i++)
    for(int j=0; j<101; j++)
      for(int t=0; t<2; t++)
        for(int k=0; k<11; k++)
          dp[i][j][t][k] = 0;

  // cout << (cal(n1-1, n2, 0, 1) + cal(n1, n2-1, 1, 1)) % MOD << '\n';

  dp[1][0][0][1] = 1;
  dp[0][1][1][1] = 1;

  for(int f=0; f<=n1; f++)
    for(int h=0; h<=n2; h++)
      for(int t=0; t<2; t++)
      {
        int K = t? k2 : k1;
        for(int c=1; c<=K; c++)
        {
          if(t==0)
          {
            if(f<n1 && c<K)
              dp[f+1][h][t][c+1] = (dp[f+1][h][t][c+1] + dp[f][h][t][c]) % MOD;
            if(h<n2)
              dp[f][h+1][1][1] = (dp[f][h+1][1][1] + dp[f][h][t][c]) % MOD;
          }
          else
          {
            if(h<n2 && c<K)
              dp[f][h+1][t][c+1] = (dp[f][h+1][t][c+1] + dp[f][h][t][c]) % MOD;
            if(f<n1)
              dp[f+1][h][0][1] = (dp[f+1][h][0][1] + dp[f][h][t][c]) % MOD;
          }
        }
      }

  int total = 0;
  for(int i=1; i<=k1; i++)
    total = (total + dp[n1][n2][0][i]) % MOD;
  for(int i=1; i<=k2; i++)
    total = (total + dp[n1][n2][1][i]) % MOD;

  cout << total << '\n';
  return 0;
}
