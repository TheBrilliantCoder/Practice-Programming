#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
vi arr;
vi subset;
typedef long long ll;

int n, l, r, x;
ll sum = 0;
int cnt = 0;

void solve(int idx)
{
  if(idx == n)
  {
    // for(auto i : subset)
    //   cout << i << ' ';
    // cout << "sum = " << sum << '\n';

    if(subset.empty() || subset.size() < 2) {}
    else if(subset.back() - subset.front() >= x &&
       sum >= l && sum <= r)
      cnt++;
    return;
  }

  solve(idx+1);
  subset.push_back(arr[idx]);
  sum += arr[idx];
  solve(idx+1);
  subset.pop_back();
  sum -= arr[idx];
}

// int main()
// {
//   ios_base::sync_with_stdio(0);
//   cin.tie(0);
//
//   cin >> n >> l >> r >> x;
//
//   int num;
//   for(int i=0; i<n; i++)
//   {
//     cin >> num;
//     arr.push_back(num);
//   }
//   sort(arr.begin(), arr.end());
//
//   solve(0);
//   cout << cnt << '\n';
//
//   return 0;
// }

int main()
{
  int n, l, r, x;
  cin >> n >> l >> r >> x;
  vi c(n);

  for (int i=0; i<n; i++)
    cin >> c[i];

  int ans = 0;
  for (int i = 0; i < (1 << n); i++)
  {
    int sum = 0, cnt = 0;
    int min_val = 1e9, max_val = -1e9;

    for (int j=0; j<n; j++)
    {
      if ((i >> j) & 1)
      {
        sum += c[j];
        min_val = min(min_val, c[j]);
        max_val = max(max_val, c[j]);
        cnt++;
      }
    }

    if (cnt >= 2 && sum >= l && sum <= r
        && (max_val - min_val) >= x)
      ans++;
  }

  cout << ans << endl;
  return 0;
}
