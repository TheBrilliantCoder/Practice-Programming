#include <bits/stdc++.h>
using namespace std;

int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  freopen("input.txt", "r", stdin);
  freopen("output.txt", "w", stdout);

  int n, m;
  cin >> n >> m;
  long long x = 1LL;
  for(int i=2; i <= n; i++)
    x = (x*i) % m;
  cout << x << "\n";
  return 0;
}
