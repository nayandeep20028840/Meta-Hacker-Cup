#include<bits/stdc++.h>
#define int long long
using namespace std;
int n;
string s;
bool isper(string a,string b) {
  for(int i=0;i<(int)a.size();++i)
    if(b[i]!=a[i]) return false;
  return true;
}
void solve() {
  cin >> n;n--;
  cin >> s;
  puts("");
  for(int i=0;i<=1023;++i) {
    string t;
    for(int j=0;j<10;++j)
      t+=((i>>j)&1?'.':'-');
    if(!isper(s,t)&&!isper(t,s)) {
      n--;
      cout << t << endl;
      if(n==0) return;
    }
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