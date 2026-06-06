#include<bits/stdc++.h>
using namespace std;

int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int n;
  cin >> n;

  vector<int> arr(n);
  for(int i=0; i<n; i++)
    cin >> arr[i];

  // First implementation: O(n^2) time
  vector<int> cnt(n);
  int mx = 1;
  for(int i=0; i<n; i++)
  {
    cnt[i] = 1;
    for(int j=0; j<i; j++)
    {
      if(arr[j] < arr[i])
      {
        cnt[i] = max(cnt[j] + 1, cnt[i]);
        mx = max(mx, cnt[i]);
      }
    }
  }
  cout << mx << '\n';

  // Second implementation: O(nlogn) time
  vector<int> tails;
  for(int i = 0; i < n; i++)
  {
    // Binary search to find the first element in 'tails' that is >= arr[i]
    auto it = lower_bound(tails.begin(), tails.end(), arr[i]);

    // If we didn't find any element >= arr[i], it means arr[i] is larger
    // than all elements in 'tails', so we can extend the sequence.
    if (it == tails.end())
      tails.push_back(arr[i]);

    // Otherwise, we overwrite the found element to lower the potential tail
    else
      *it = arr[i];
  }
  // The length of the 'tails' array will be the length of the LIS
  cout << tails.size() << '\n';
  return 0;
}
