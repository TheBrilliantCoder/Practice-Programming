#include <bits/stdc++.h>
using namespace std;

#define REP(i, a, b) for(int i=a; i<b; i++)
#define PB push_back()
#define B back()
#define F front()

typedef vector<int> vi;

void bubblesort(vi &arr)
{
  int n = arr.size();
  REP(i, 0, n-1)
    REP(j, 0, n-i-1)
      if(arr[j] > arr[j+1])
        swap(arr[j], arr[j+1]);
  return;
}

int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  freopen("input.txt", "r", stdin);
  freopen("output.txt", "w", stdout);

  vi arr = {1, 3, 8, 2, 9, 2, 5, 6};

  bubblesort(arr);
  REP(i, 0, arr.size())
    cout << arr[i] << " ";
  cout << "\n";
  return 0;
}
