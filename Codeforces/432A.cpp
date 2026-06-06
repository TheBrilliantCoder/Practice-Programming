#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;

int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int n, k;
  cin >> n >> k;

  vi arr;
  int num;
  for(int i=0; i<n; i++)
  {
    cin >> num;
    arr.push_back(num);
  }

  int cnt = 0;
  for(int i=0; i<n; i++)
  {
    if(5-arr[i] >= k)
      cnt++;
  }
  cout << cnt / 3 << '\n';

  return 0;
}
