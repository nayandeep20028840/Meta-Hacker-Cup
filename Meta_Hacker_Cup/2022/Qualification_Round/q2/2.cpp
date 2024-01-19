#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
char a[101][101];
void solve() {
  cin >> n >> m;
  bool flag2=false;
  for(int i=1;i<=n;++i)
    for(int j=1;j<=m;++j) {
      cin >> a[i][j];
      if(a[i][j]=='^') flag2=true;
    }
  if(n==1||m==1) {
    if(flag2) {
      puts("Impossible");
      return;
    } else {
      puts("Possible");
      for(int i=1;i<=n;++i) {
        for(int j=1;j<=m;++j)
          cout << a[i][j];
        cout << endl;
      }
      return;
    }
  }
  puts("Possible");
  for(int i=1;i<=n;++i) {
    for(int j=1;j<=m;++j)
      putchar('^');
    putchar('\n');
  }
}
signed main() {
  int T;
  cin >> T;
  for(int i=1;i<=T;++i) {
    cout << "Case #" << i << ": ";
    solve();
  }
}