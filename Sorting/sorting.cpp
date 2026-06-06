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
  cout << "Ascending order:\n";
  sort(arr.begin(), arr.end());
  printArray(arr);

  cout << "Descending order:\n";
  sort(arr.rbegin(), arr.rend());
  printArray(arr);

  int t[] = {3, -12, -34, 54, -89, 19};
  sort(t, t+6);
  cout << "Ascending order:\n";
  REP(i, 0, 6)
    cout << t[i] << " ";
  cout << '\n';

  sort(t, t+6, greater<int>());
  cout << "Descending order:\n";
  REP(i, 0, 6)
    cout << t[i] << " ";
  cout << '\n';


  string s = "monkey";
  sort(s.begin(), s.end());
  cout << s << '\n';
  sort(s.rbegin(), s.rend());
  cout << s << '\n';
  return 0;
}
