#include <bits/stdc++.h>
using namespace std;
// #define int long long //check this
const int n = 1000;
int a[n][n];

int32_t main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < n; j++)
    {
      a[i][j] = i + j;
    }
  }

  return 0;
}