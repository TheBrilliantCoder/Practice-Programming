#include <bits/stdc++.h>
using namespace std;

#define vi vector<int>
#define PB(x) push_back(x)
#define REP(i, a, b) for(int i=a; i<b; i++)

struct P
{
  int x, y;

  P(int a, int b)
  {
    x = a;
    y = b;
  }

  bool operator<(const P &p)
  {
    if(x != p.x)
      return x < p.x;
    else
      return y < p.y;
  }

  friend ostream& operator<<(ostream& out, const P &p)
  {
    out << "(" << p.x << ", " << p.y << ") ";
    return out;
  }
};

bool cmp(P &a, P &b)
{
  if(a.x + a.y < b.x + b.y)
    return true;
  else if(a.x < b.x)
    return true;
  else if(a.y < b.y)
    return true;
  else
    return false;
}

int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  freopen("input.txt", "r", stdin);
  freopen("output.txt", "w", stdout);

  P point1(2, 4);
  P point2(2, -5);

  if(point1 < point2)
    cout << "point2 larger\n";
  else
    cout << "point1 larger or equal\n";

  vector<P> line;
  int a, b;
  while(cin >> a >> b)
  {
    line.push_back(P(a, b));
  }

  sort(line.begin(), line.end(), cmp);
  REP(i, 0, line.size())
    cout << line[i];
  cout << '\n';
  return 0;
}
