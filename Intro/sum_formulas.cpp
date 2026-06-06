#include <bits/stdc++.h>
using namespace std;

int sum(int n)
{
  int ret = 0;

  ret = n * (n+1) / 2;
  return ret;
}

int sum1(int n, int k)
{
  int ret = 0;

  ret = n * (n+1) * (2*n + 1) / 6;
  return ret;
}

double harmonic_sum(int n)
{
  double ret = 1.0;
  for(int i=2; i<=n; i++)
  {
    ret += 1.0 / i;
  }

  return ret;
}

int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  freopen("input.txt", "r", stdin);
  freopen("output.txt", "w", stdout);

  int n;
  cin >> n;
  int res = sum(n);
  int res1 = sum1(n, 2);
  cout << res << "\n";
  cout << res1 << "\n";

  // this sum has an upper bound of log_2(n) + 1
  printf("%.20lf\n", harmonic_sum(n));

  return 0;
}
