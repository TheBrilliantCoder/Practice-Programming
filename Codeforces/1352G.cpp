#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
typedef vector<bool> vb;
typedef long long ll;

bool stop = false;
void permutation(int c, int n, vb &chosen, vi &per)
{
  if(c == n)
  {
    if(per.size() == n)
    {
      stop = true;
      for(int i : per) cout << i << ' ';
      cout << '\n';
    }
    return;
  }

  for(int i = 1; i <= n; i++)
  {
    if(!chosen[i])
    {
      if(!per.empty())
      {
        int diff = abs(i - per.back());
        if(diff < 2 || diff > 4) continue;
      }

      chosen[i] = true;
      per.push_back(i);
      permutation(c+1, n, chosen, per);

      if(stop) return;

      per.pop_back();
      chosen[i] = false;
    }
  }
}

void solve()
{
  int n;
  cin >> n;

  vb chosen(n+1, false);
  vi per;

  permutation(0, n, chosen, per);
  if(!stop)
    cout << -1 << '\n';
  stop = false;
}

int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int t;
  cin >> t;
  // while(t--)
  //   solve();

  while(t--)
  {
    int n;
    cin >> n;
    if(n >= 4)
    {
      int m;
      if(n&1)
        m = n;
      else
        m = n-1;

      for(int i=m; i>0; i-=2)
        cout << i << ' ';
      cout << "4 2 ";
      if(n == 4)
      {
        cout << '\n';
        continue;
      }

      for(int i=6; i<=n; i+=2)
        cout << i << ' ';
      cout << '\n';
    }
    else
      cout << -1 << '\n';
  }

  return 0;
}
