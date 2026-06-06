#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;

int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  string num;
  cin >> num;

  int n = num.size();
  vi arr(n);
  for(int i=0; i<n; i++)
    arr[i] = (num[i] - '0') % 3;

  vi dp(n+1, 0);
  vi fin(3, -1);
  int sum = 0;

  fin[sum] = 0;
  for(int i=1; i<n+1; i++)
  {
    dp[i] = dp[i-1];

    sum = (sum + arr[i-1]) % 3;
    if(fin[sum] != -1)
    {
      int j = fin[sum];
      dp[i] = max(dp[i], dp[j] + 1);
    }
    fin[sum] = i;
  }

  cout << dp[n] << '\n';
  return 0;
}
