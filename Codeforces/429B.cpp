#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
typedef long long ll;
typedef vector<ll> vll;

void printGym(vector<vll> &grid, int n, int m)
{
  for(auto &i : grid)
  {
    for(auto &j : i)
      cout << j << ' ';
    cout << '\n';
  }
  cout << '\n';
}

int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int n, m;
  cin >> n >> m;

  vector<vi> gym(n, vi(m));

  for(int i=0; i<n; i++)
    for(int j=0; j<m; j++)
      cin >> gym[i][j];

  vector<vll> dp1(n, vll(m));
  vector<vll> dp2(n, vll(m));
  vector<vll> dp3(n, vll(m));
  vector<vll> dp4(n, vll(m));

  dp1[0][0] = gym[0][0];
  for(int i=0; i<n; i++)
  {
    for(int j=0; j<m; j++)
    {
      if(i==0 && j==0)
        continue;

      ll up = -1, left = -1;
      if(i>0)
        up = dp1[i-1][j];
      if(j>0)
        left = dp1[i][j-1];

      dp1[i][j] = max(up, left) + gym[i][j];
    }
  }

  dp2[n-1][m-1] = gym[n-1][m-1];
  for(int i=n-1; i>-1; i--)
  {
    for(int j=m-1; j>-1; j--)
    {
      if(i==n-1 && j==m-1)
        continue;

      ll down = -1, right = -1;
      if(i<n-1)
        down = dp2[i+1][j];
      if(j<m-1)
        right = dp2[i][j+1];

      dp2[i][j] = gym[i][j] + max(down, right);
    }
  }

  dp3[n-1][0] = gym[n-1][0];
  for(int i=n-1; i>-1; i--)
  {
    for(int j=0; j<m; j++)
    {
      if(i==n-1 && j==0)
        continue;

      ll left = -1, down = -1;
      if(i<n-1)
        down = dp3[i+1][j];
      if(j>0)
        left = dp3[i][j-1];

      dp3[i][j] = max(left, down) + gym[i][j];
    }
  }

  dp4[0][m-1] = gym[0][m-1];
  for(int i=0; i<n; i++)
  {
    for(int j=m-1; j>-1; j--)
    {
      if(i==0 && j==m-1)
        continue;

      ll up = -1, right = -1;
      if(i>0)
        up = dp4[i-1][j];
      if(j<m-1)
        right = dp4[i][j+1];

      dp4[i][j] = max(up, right) + gym[i][j];
    }
  }

  // printGym(dp1, n, m);
  // printGym(dp2, n, m);
  // printGym(dp3, n, m);
  // printGym(dp4, n, m);

  ll max_score = -1;
  for(int i=1; i<n-1; i++)
  {
    for(int j=1; j<m-1; j++)
    {
      ll ansA = dp1[i-1][j] + dp2[i+1][j] + dp3[i][j-1] + dp4[i][j+1];
      ll ansB = dp3[i+1][j] + dp4[i-1][j] + dp1[i][j-1] + dp2[i][j+1];

      max_score = max(max_score, ansB);
      max_score = max(max_score, ansA);
    }
  }
  cout << max_score << '\n';

  return 0;
}

