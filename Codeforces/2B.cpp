#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

void counting(int &cnt2, int &cnt5, ll num)
{
  cnt2 = cnt5 = 0;
  if(num == 0)
  {
    cnt2 = cnt5 = 1e6;
    return;
  }

  while(true)
  {
    if(num % 2)
      break;
    num /=2;
    cnt2++;
  }

  while(true)
  {
    if(num % 5)
      break;
    num /=5;
    cnt5++;
  }
}

void print_path(vector<vector<int>> &a, vector<vector<ll>> &b)
{
  string path = "";

  int i=b.size()-1, j=b.size()-1;
  while(true)
  {
    if(i==0 && j==0)
      break;

    if(i>0 && (j==0 || a[i-1][j] <= a[i][j-1]))
    {
      path += "D";
      i--;
    }
    else
    {
      path += "R";
      j--;
    }
  }

  for(int i=path.size()-1; i>-1; i--)
    cout << path[i];
  cout << '\n';
  return;
}

void special_path(pair<int, int> &pos, vector<vector<ll>> &a)
{
  string path = "";
  int x = pos.first - 0;
  int y = pos.second - 0;

  for(int i=0; i<x; i++)
    path += "D";
  for(int i=0; i<y; i++)
    path += "R";

  x = a.size() - 1 - x;
  y = a.size() - 1 - y;

  for(int i=0; i<x; i++)
    path += "D";
  for(int i=0; i<y; i++)
    path += "R";

  cout << path << '\n';
}

int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int n;
  cin >> n;

  vector<vector<ll>> grid(n, vector<ll>(n));
  vector<vector<int>> A(n, vector<int>(n, 0));
  vector<vector<int>> B(n, vector<int>(n, 0));

  for(int i=0; i<n; i++)
    for(int j=0; j<n; j++)
      cin >> grid[i][j];

  int cnt2, cnt5;
  counting(cnt2, cnt5, grid[0][0]);
  A[0][0] = cnt2;
  B[0][0] = cnt5;

  pair<int, int> zero = {-1, -1};
  for(int i=0; i<n; i++)
  {
    for(int j=0; j<n; j++)
    {
      if(i==0 && j==0)
        continue;

      if(!grid[i][j])
        zero = {i, j};
      counting(cnt2, cnt5, grid[i][j]);
      int up, left;

      up = left = 1e6;
      if(i>0)
        up = A[i-1][j];
      if(j>0)
        left = A[i][j-1];
      A[i][j] = min(up, left) + cnt2;

      up = left = 1e6;
      if(i>0)
        up = B[i-1][j];
      if(j>0)
        left = B[i][j-1];
      B[i][j] = min(up, left) + cnt5;
    }
  }

  // cout << "2's Matrix:\n";
  // for(auto &i : A)
  // {
  //   for(auto &j : i)
  //     cout << j << ' ';
  //   cout << '\n';
  // }

  // cout << "\n5's Matrix:\n";
  // for(auto &i : B)
  // {
  //   for(auto &j : i)
  //     cout << j << ' ';
  //   cout << '\n';
  // }

  int check = 0;
  int res = 0;
  if(A[n-1][n-1] <= B[n-1][n-1])
  {
    check = 1;
    res = A[n-1][n-1];
  }
  else
  {
    check = 2;
    res = B[n-1][n-1];
  }

  if(zero.first != -1 && res > 1)
  {
    res = 1;
    check = 3;
  }

  cout << res << '\n';

  switch(check)
  {
    case 1:
      print_path(A, grid);
      break;

    case 2:
      print_path(B, grid);
      break;

    case 3:
      special_path(zero, grid);

    default:
      break;
  }

  return 0;
}
