#include <bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
#define REP(i, a, b) for(int i=a; i<b; i++)

int a1, a2; // queen pos
int c1, c2; // target
int n; // board size
int *board = NULL;

int solve(int b1, int b2)
{
  if(b1 == c1 && b2 == c2)
    return 1;

  int ret = 0;
  for(int i=b1-1; i<b1+2; i++)
  {
    for(int j=b2-1; j<b2+2; j++)
    {
      // cout << i << ' ' << j << '\n';
      if(i<0 || j<0 || i>=n || j>=n || board[i*n+j])
        continue;
      else if(i == a1 || j == a2 || i-j == a1-a2 || i+j == a1+a2)
        continue;
      else
      {
        board[i*n+j] = 1;
        ret = solve(i, j);
        if(ret)
          return ret;
      }
    }
  }
  return 0;
}

int solve1(int b1, int b2)
{
  if(b1<a1 && c1<a1)
  {
    if((b2<a2 && c2<a2) || (b2>a2 && c2>a2))
      return 1;
  }
  else if(b1>a1 && c1>a1)
  {
    if((b2<a2 && c2<a2) || (b2>a2 && c2>a2))
      return 1;
  }

  return 0;
}

int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int b1, b2; // king pos
  cin >> n;
  cin >> a2 >> a1;
  cin >> b2 >> b1;
  cin >> c2 >> c1;

  // a1--, a2--;
  // b1--, b2--;
  // c1--, c2--;

  // board = (int*)calloc(n*n, sizeof(int));
  // board[b1*n+b2] = 1;

  if(solve1(b1, b2))
    cout << "YES";
  else
    cout << "NO";

  // free(board);

  return 0;
}
