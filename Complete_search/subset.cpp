#include<bits/stdc++.h>
using namespace std;
typedef vector<int> vi;

vi arr;
int n;

void subset(vi &set, int cur)
{
  if(cur >= n)
  {
    for(auto i: set)
      cout << i << ' ';
    cout << '\n';
    return;
  }

  subset(set, cur+1);
  set.push_back(arr[cur]);
  subset(set, cur+1);
  set.pop_back();
}

void subset1(int n)
{
  for(int a=0; a<(1<<n); a++)
  {
    vi arr;
    for(int i=0; i<n; i++)
      if(a & (1<<i))
        arr.push_back(i+1);

    for(auto i: arr)
      cout << i << ' ';
    cout << '\n';
  }
}

int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  vi set;
  int x;
  int m;
  cin >> n;
  // m = n;
  // while(m--)
  // {
  //   cin >> x;
  //   arr.push_back(x);
  // }
  // subset(set, 0);
  subset1(n);

  return 0;
}
