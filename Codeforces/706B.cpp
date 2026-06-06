#include <bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
#define REP(i, a, b) for(int i=a;i<b;i++)

void search(vi &arr, vi &days)
{
  sort(arr.begin(), arr.end());
  int s1 = arr.size();
  int s2 = days.size();

  // Binary search: upper bound
  REP(i, 0, s2)
  {
    int l = 0, r = s1;
    int x = days[i];
    while (l < r)
    {
        int m = l + (r - l) / 2;
        if (arr[m] <= x)
            l = m + 1;
        else
            r = m;
    } cout << l << '\n';
  }

  return;
}

int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int n;
  cin >> n;
  vi arr;
  int num;
  REP(i, 0, n)
  {
    cin >> num;
    arr.push_back(num);
  }

  cin >> n;
  vi days;
  REP(i, 0, n)
  {
    cin >> num;
    days.push_back(num);
  }

  search(arr, days);

  return 0;
}
