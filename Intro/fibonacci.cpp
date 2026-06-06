#include <bits/stdc++.h>
using namespace std;


double fibonacci(int n)
{
  double ret = .0;

  // Binet 's formula
  ret = pow((1.0 + sqrt(5)), n);
  ret -= pow((1.0 - sqrt(5)), n);
  ret /= pow(2, n) * sqrt(5);

  return ret;
}

int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  freopen("input.txt", "r", stdin);
  freopen("output.txt", "w", stdout);

  double num = fibonacci(12);
  cout << num << "\n";
  return 0;
}
