#include <bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
#define REP(i, a, b) for(int i=a;i<b;i++)

void search(vi &arr, vi &labels)
{
  int s1 = arr.size();
  int s2 = labels.size();

  REP(i, 1, s1)
    arr[i] += arr[i-1];

  REP(i, 0, s2)
  {
    int x = labels[i];
    int l=0, r=s1-1;
    while(l<r)
    {
      int m = l + (r-l)/2;
      if(x > arr[m])
        l = m+1;
      else if(x <= arr[m])
        r = m;
    }
    cout << r+1 << '\n';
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
  vi labels;
  REP(i, 0, n)
  {
    cin >> num;
    labels.push_back(num);
  }

  search(arr, labels);

  return 0;
}
