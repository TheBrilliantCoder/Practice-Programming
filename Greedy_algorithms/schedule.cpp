#include<bits/stdc++.h>
using namespace std;

struct Activity
{
  string name;
  int start;
  int end;

  Activity(string n, int s, int e)
  {
    name = n;
    start = s;
    end = e;
  }
};

bool cmp(Activity *a, Activity *b)
{
  return a->end < b->end;
}

// Always choose the job that finishes earliest
void schedule(vector<Activity*> &list)
{
  if(list.empty())  return;

  int n = list.size();
  sort(list.begin(), list.end(), cmp);

  vector<Activity*> res;
  res.push_back(list[0]);
  int cur = res[0]->end;

  for(int i=1; i<n; i++)
  {
    if(list[i]->start >= cur)
    {
      res.push_back(list[i]);
      cur = list[i]->end;
    }
  }

  cout << "Maximum jobs:\n";
  for(auto &i : res)
    cout << i->name << ": " << i->start << " - " << i->end << '\n';
}

int main()
{
  ios_base::sync_with_stdio(0);
  cin.tie(0);

  int n;
  cin >> n;
  cin.ignore();

  vector<Activity*> list;
  string name;
  int s, e;
  string line;

  while(n--)
  {
    getline(cin, line);
    stringstream ss(line);
    ss >> name >> s >> e;
    list.push_back(new Activity(name, s, e));
  }
  schedule(list);

  for(auto i : list)
    delete i;

  return 0;
}
