#include <bits/stdc++.h>

using namespace std;

int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  freopen("input.txt", "r", stdin);
  freopen("output.txt", "w", stdout);

  double a, b;
  cin >> a >> b;

  if(abs(a-b) < 1e-9)
  {
    printf("%.20lf and %.20lf equals\n", a, b);
  }
  else
    cout << "Not equal!";
  cout << "\n";

  return 0;
}
