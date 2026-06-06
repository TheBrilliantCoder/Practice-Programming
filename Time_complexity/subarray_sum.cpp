#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<ll> vll;
#define PB push_back()
#define F front()
#define B back()
#define REP(i, a, b) for(int i=a; i<b; i++)

// Kadene 's algorithm
ll sum3(vll &arr)
{
  ll ret = 0, tmp = 0;
  int n = arr.size();
  int i = 0, j = 0;

  REP(a, 0, n)
  {
    if(arr[a] > tmp + arr[a])
    {
      tmp = arr[a];
      i = a;
    }
    else
      tmp += arr[a];

    if(ret < tmp)
    {
      ret = tmp;
      j = a;
    }
  }

  cout << "From " << i << " to " << j << ": ";
  return ret;
}

ll sum2(vll &arr)
{
  ll ret = 0;
  int n = arr.size();
  int i = 0, j = 0;
  for(int a=0; a < n; a++)
  {
    ll tmp = 0;
    for(int b=a; b < n; b++)
    {
      tmp += arr[b];
      if(ret < tmp)
      {
        ret = tmp;
        i = a, j = b;
      }
    }
  }
  cout << "From " << i << " to " << j << ": ";
  return ret;
}

ll sum1(vll &arr)
{
  ll ret = 0;
  int n = arr.size();
  int i = 0, j = 0;
  for(int a=0; a < n; a++)
    for(int b=a; b < n; b++)
    {
      ll tmp = 0;
      for(int c=a; c<=b; c++)
        tmp += arr[c];

      if(ret < tmp)
      {
        ret = tmp;
        i = a, j = b;
      }
    }
  cout << "From " << i << " to " << j << ": ";
  return ret;
}

int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  freopen("input.txt", "r", stdin);
  freopen("output.txt", "w", stdout);

  vll arr = {-1, 2, 4, -3, 5, 2, -5, 2};
  ll res = sum1(arr);
  cout << res << "\n";

  res = sum2(arr);
  cout << res << "\n";

  res = sum3(arr);
  cout << res << "\n";
  return 0;
}
