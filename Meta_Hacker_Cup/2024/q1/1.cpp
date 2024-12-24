#include<bits/stdc++.h> 
using namespace std; 
#pragma GCC optimize("O3")
#pragma GCC optimize(3, "Ofast", "inline")
#pragma GCC optimize("Ofast")
#pragma GCC optimize("unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

#define int long long

void solve()
{
    int n;
    cin>>n;
    vector<pair<int,int>>p;
    for(int i=0;i<n;++i){
        int x,y;
        cin>>x>>y;
        p.push_back({x,y});
    }
    int up=1;
    int down=p[0].second;
    for(int i=1;i<n;++i){
        long double val=((long double)down*(long double)(i+1))/(long double)up;
        if(val<p[i].first || val>p[i].second){
            up=i+1;
            down=p[i].second;
        }
    }
    long double ans=(long double)up/(long double)down;
    // cout<<ans<<endl;
    for(int i=0;i<n;++i){
        long double val=((long double)down*(long double)(i+1))/(long double)up;
        int val1=round(val * 1000000.0) / 1000000.0; // missed opportunity
        if(val1<p[i].first || val1>p[i].second){
            ans=-1;
            break;
        }
    }
    if(ans==-1){
        cout<<-1<<endl;
        return;
    }
    cout<<fixed<<setprecision(8)<<ans<<endl;
    return;
}


int32_t main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    #ifndef ONLINE_JUDGE
        freopen("input.txt","r",stdin);
        freopen("output.txt","w",stdout);
        freopen("error.txt", "w", stderr);
    #endif 
    int t;
    cin >> t;
    int count=1;
    while (t--)
    {
        cout<<"Case #"<<count<<": ";
        count++;
        solve();
    }
    return 0;
}


