#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;

int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int n, k;
  cin >> n >> k;

  vi arr(n);
  int sum = 0;
  for(int i=0; i<n; i++)
  {
    cin >> arr[i];
    sum += arr[i];
  }

  int ans = arr[0];
  vi brr(n);
  brr[0] = arr[0];
  for(int i=1; i<n; i++)
  {
    brr[i] = (k-brr[i-1] > arr[i] ? k-brr[i-1] : arr[i]);
    ans += brr[i];
  }

  ans = ans - sum;
  if(ans < 0)
  {
    cout << 0 << '\n';
    for(auto &i : arr)
      cout << i << ' ';
    cout << '\n';
  }
  else
  {
    cout << ans << '\n';
    for(auto &i : brr)
      cout << i << ' ';
    cout << '\n';
  }

  return 0;
}
