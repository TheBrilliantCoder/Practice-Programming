#include<bits/stdc++.h>
using namespace std;

vector<int> arr;
int n;

bool solve(int x, int idx)
{
  if (idx == n)
    return (x % 360 == 0);

  return solve(x + arr[idx], idx + 1) ||
    solve(x - arr[idx], idx + 1);
}

void solve1()
{
  for(int b=0; b<(1<<n); b++)
  {
    int sum = 0;
    for(int i=0; i<n; i++)
    {
      if(b & (1<<i))
        sum += arr[i];
      else
        sum -= arr[i];
    }
    if(sum % 360 == 0)
    {
      cout << "YES\n";
      return;
    }
  }
  cout << "NO\n";
}

int main()
{
  ios::sync_with_stdio(0);
  cin.tie(0);

  cin >> n;
  arr.resize(n);
  for (int i = 0; i < n; i++)
    cin >> arr[i];

  // cout << (solve(0, 0) ? "YES\n" : "NO\n");
  solve1();

  return 0;
}
