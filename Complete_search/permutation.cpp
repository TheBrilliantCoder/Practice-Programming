#include<bits/stdc++.h>
using namespace std;

typedef vector<int> vi;
vi arr;
vi test;

vector<bool> chosen;
int n;

void permutation()
{
  if(arr.size() == n)
  {
    for(int x : arr)
      cout << x << " ";
    cout << '\n';
    return;
  }

  for(int i = 0; i < n; i++)
  {
    if(chosen[i]) continue;

    chosen[i] = true;
    arr.push_back(i);

    permutation();

    chosen[i] = false;
    arr.pop_back();
  }
}

void permutation1()
{
  if(arr.size() == n)
  {
    for(int x : arr)
      cout << x << " ";
    cout << '\n';
    return;
  }

  for(int i=0; i<n; i++)
  {
    if(chosen[i])  continue;
    chosen[i] = true;
    arr.push_back(test[i]);
    permutation1();
    chosen[i] = false;
    arr.pop_back();
  }
}

int main()
{
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  cin >> n;
  chosen.assign(n, false);
  // permutation();

  int num;
  for(int i=0; i<n; i++)
  {
    cin >> num;
    test.push_back(num);
  }
  permutation1();

  return 0;
}
