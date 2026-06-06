#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;

vi lucky;

void luckyGenerate(int x)
{
  if(x > 1000)
    return;

  if(x > 0)
    lucky.push_back(x);

  luckyGenerate(x * 10 + 4);
  luckyGenerate(x * 10 + 7);
}

int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int n;
  cin >> n;

  luckyGenerate(0);

  for(auto i : lucky)
    if(n % i == 0)
    {
      cout << "YES\n";
      return 0;
    }

  cout << "NO\n";
  return 0;
}
