#include <bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
#define REP(i, a, b) for(int i=a;i<b;i++)
#define PB(x) push_back(x)

bool binarysearch1(vi &arr, int x)
{
  bool ret = false;
  int l = 0, r = arr.size() - 1;

  while(l <= r)
  {
    int m = l + (r-l)/2;
    if(x > arr[m])
      l = m+1;
    else if(x < arr[m])
      r = m-1;
    else
      return true;
  }

  return ret;
}

bool binarysearch2(vi &arr, int x)
{
  int n = arr.size();
  int k = 0;
  for(int b=n/2; b>=1; b/=2)
    while(k+b<n && arr[k+b]<=x)
      k += b;

  return arr[k] == x;
}

int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  freopen("input.txt", "r", stdin);
  freopen("output.txt", "w", stdout);

  vi arr;
  int n;
  while(cin >> n)
    arr.PB(n);
  sort(arr.begin(), arr.end());
  REP(i, 0, arr.size())
    cout << arr[i] << ' ';
  cout << '\n';

  int x = 19;
  bool res = binarysearch1(arr, x);
  if(res)
    cout << "There is " << x << '\n';
  else
    cout << "No such " << x << '\n';

  x = 18;
  res = binarysearch2(arr, x);
  if(res)
    cout << "There is " << x << '\n';
  else
    cout << "No such " << x << '\n';
  return 0;
}
