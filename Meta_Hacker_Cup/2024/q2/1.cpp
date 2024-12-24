#include<bits/stdc++.h> 
using namespace std; 
#pragma GCC optimize("O3")
#pragma GCC optimize(3, "Ofast", "inline")
#pragma GCC optimize("Ofast")
#pragma GCC optimize("unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

#define int long long

const int N=1e7;
vector<int>prime;

void primes(){
    vector<bool>is_prime(N+1,true);
    is_prime[0]=is_prime[1]=false;
    for(int i=2;i*i<=N;++i){
        if(is_prime[i]){
            for(int j=i*i;j<=N;j+=i){
                is_prime[j]=false;
            }
        }
    }
    vector<int>real_prime;
    for(int i=2;i<=N;++i){
        if(is_prime[i]){
            real_prime.push_back(i);
        }
    }
    prime.push_back(2);
    for(int i=2;i<real_prime.size();++i){
        if(real_prime[i]-real_prime[i-1]==2){
            prime.push_back(real_prime[i-1]);
        }
    }
}

void solve()
{
    int n;
    cin>>n;
    if(n<=4){
        cout<<0<<endl;
        return;
    }
    int idx=upper_bound(prime.begin(),prime.end(),n)-prime.begin();
    int prev_num=prime[idx-1];
    if(prev_num+2>n){
        cout<<idx-1<<endl;
    }
    else{
        cout<<idx<<endl;
    }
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
    primes();
    while (t--)
    {
        cout<<"Case #"<<count<<": ";
        count++;
        solve();
    }
    return 0;
}


