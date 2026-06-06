#include <bits/stdc++.h>
using namespace std;

#define vi vector<int>
#define PB(x) push_back(x)
#define REP(i, a, b) for(int i=a; i<b; i++)

void printArray(vi &arr)
{
  int n = arr.size();
  REP(i, 0, n)
    cout << arr[i] << " ";
  cout << "\n";

}

void mergeArray(vi &arr, int l, int m, int r)
{
  int s1 = m-l + 1;
  int s2 = r-m;

  vi left(s1), right(s2);

  REP(i, 0, s1)
    left[i] = arr[i+l];

  REP(i, 0, s2)
    right[i] = arr[m+1+i];


  int i=0, j=0;
  int k = l;
  while(i<s1 && j<s2)
  {
    if(left[i] < right[j])
    {
      arr[k] = left[i];
      i++;
    }
    else
    {
      arr[k] = right[j];
      j++;
    }
    k++;
  }

  while(i < s1)
    arr[k++] = left[i++];

  while(j < s2)
    arr[k++] = right[j++];

  return;
}

void mergesort(vi &arr, int l, int r)
{
  if(l < r)
  {
    int m = l + (r-l)/2;

    mergesort(arr, l, m);
    mergesort(arr, m+1, r);

    mergeArray(arr, l, m, r);
  }
}

int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  freopen("input.txt", "r", stdin);
  freopen("output.txt", "w", stdout);

  vi arr;
  int x;
  while(cin >> x)
    arr.PB(x);

  printArray(arr);
  int n = arr.size();
  mergesort(arr, 0, n-1);
  printArray(arr);

  return 0;
}
