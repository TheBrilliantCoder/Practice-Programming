#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;

int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int n;
  cin >> n;
  vi a(n);
  for(int i=0; i<n; i++)
    cin >> a[i];

  vi tails;
  for(int i=0; i<n; i++)
  {
    auto it = lower_bound(tails.begin(), tails.end(), a[i]);
    if(it == tails.end())
      tails.push_back(a[i]);
    else
      *it = a[i];
  }
  cout << tails.size() << '\n';

  return 0;
}
