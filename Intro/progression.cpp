#include <bits/stdc++.h>

using namespace std;
typedef vector<int> vi;
#define REP(i, a, b) for(int i=a; i<b; i++)
#define PB push_back

int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  freopen("input.txt", "r", stdin);
  freopen("output.txt", "w", stdout);


  vi arr;
  int num = 3;
  REP(i, 0, 4)
  {
    arr.PB(num);
    num += 4;
  }

  // arithmetic progression
  int res = arr.size() * (arr.front() + arr.back()) / 2;
  cout << res << "\n";

  arr.clear();
  while(cin >> num)
  {
    arr.PB(num);
  }

  int x = arr.back();
  arr.pop_back();

  // geometric progression
  res = arr.back() * x - arr.front();
  res = res / (x - 1);
  cout << res << "\n";

  return 0;
}
