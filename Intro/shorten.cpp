#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef vector<int> vi;
typedef pair<int, int> pi;


#define F first
#define S second
#define PB push_back
#define MP make_pair
#define REP(i, a, b) for(int i=a; i<b; i++)

int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  freopen("input.txt", "r", stdin);
  freopen("output.txt", "w", stdout);

  int x1 , x2;
  cin >> x1 >> x2;
  vi arr;
  arr.PB(x1), arr.PB(x2);

  pi pr = make_pair(x1, x2);


  REP(i, 0, arr.size())
  {
    cout << arr[i] << " ";
  }
  cout << pr.F << " " << pr.S;
  cout << "\n";
  return 0;
}
