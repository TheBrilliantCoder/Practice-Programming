#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vi;
vi diag1;
vi diag2;
vi column;

int n;
ll cnt = 0;

void n_queen(int r)
{
  if(r == n)
  {
    cnt++;
    return;
  }

  for(int c=0; c<n; c++)
  {
    if(column[c] || diag1[r+c] || diag2[r-c + n-1])  continue;
    column[c] = diag1[r+c] = diag2[r-c + n-1] = 1;
    n_queen(r+1);
    column[c] = diag1[r+c] = diag2[r-c + n-1] = 0;
  }
}

int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  cin >> n;
  diag1.assign(2*n-1, 0);
  diag2.assign(2*n-1, 0);
  column.assign(n, 0);
  n_queen(0);
  cout << cnt << '\n';

  return 0;
}
