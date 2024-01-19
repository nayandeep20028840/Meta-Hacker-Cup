#include<bits/stdc++.h> 
using namespace std; 
#pragma GCC optimize("O3")
#pragma GCC optimize("Ofast")
#pragma GCC optimize("unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

// Policy based data structures(PBDS) C++ STL
// find_by_order(k): returns the iterator of the k-th element in a set (0-index)
// order_of_key(k): returns count of elements strictly smaller than k 
// Time complexity: O(logn) for both
#include <ext/pb_ds/assoc_container.hpp> 
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
typedef tree<pair<int, int>, null_type, less<pair<int, int>>, rb_tree_tag, tree_order_statistics_node_update> ordered_set; // for pairs only define simply by ordered_set s
typedef tree<pair<int, int>, null_type, less_equal<pair<int, int>>, rb_tree_tag, tree_order_statistics_node_update> ordered_multiset;
template<class T>using Tree = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update> ; // here T can be anything like pair,vector,map,pair_of_pair // USE it like Tree<pair<int,int>> s; for pairs

#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x <<" "; _print(x); cerr << endl;
#else
#define debug(x)
#endif

void _print(long long t) {cerr << t;}
void _print(string t) {cerr << t;}
void _print(char t) {cerr << t;}
void _print(long double t) {cerr << t;}

template <class T, class V> void _print(pair <T, V> p) {cerr << "{"; _print(p.first); cerr << ","; _print(p.second); cerr << "}";}
template <class T> void _print(vector <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T> void _print(set <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T> void _print(multiset <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T, class V> void _print(map <T, V> v) {cerr << "[ "; for (auto i : v) {_print(i); cerr << " ";} cerr << "]";}

#define ll                long long // typedef array<int, 2> ii; pair h ye
#define int               ll
#define ld                long double
#define iv(a , n)         vector<int>a(n); for(int i=0;i<n;++i){cin>>a[i];}
#define yes               cout << "YES" << endl;
#define no                cout << "NO" << endl;
#define all(v)            v.begin(),v.end()
#define F                 first
#define S                 second
#define check1(v)         for(auto &i : v){ cout<<i<<" "; } cout<<endl;
#define check2(v)         for(auto &i : v){ cout<<i.F<<" "<<i.S<<endl; } 
#define check3(v)         for(auto &i : v){ cout<<i.F.F<<" "<<i.F.S<<" "<<i.S<<endl; } 
#define check4(v)         for(auto &i : v){ cout<<i.F.F<<" "<<i.F.S<<" "<<i.S.F<<" "<<i.S.S<<endl; }
#define pb                push_back
#define lb                lower_bound
#define ub                upper_bound
#define bpp               __builtin_popcountll
#define INF               1000000000000000000
#define Pi                3.1415926535897932384626
#define EPS               1e-9
#define nl                "\n"

const int mod97 = 1000000007 ;
const int modg = 998244353 ;
const int N = 2e1 + 1 ;
const int LOG = 21 ;
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count()) ; // a random number generator (RNG) using the Mersenne Twister algorithm, specifically the mt19937 engine. The purpose of an RNG is to generate a sequence of random numbers.

int GCD(int a, int b){if(b == 0){return a;} return GCD(b, a % b);} // Euclidean algorithm for computing the greatest common divisor
int LCM(int a, int b){return (a / GCD(a, b) * b) ;}
int mod_ADDITION(int a, int b, int m) {a = a % m; b = b % m; return (((a + b) % m) + m) % m;}
int mod_MULTIPLICATION(int a, int b, int m) {a = a % m; b = b % m; return ((((long long)a * (long long)b) % m) + m) % m;}
int mod_SUBTRACTION(int a, int b, int m) {a = a % m; b = b % m; return (((a - b) % m) + m) % m;}
bool comparatorfunction(pair<int,int> &a, pair<int,int> &b){if(a.S != b.S){return a.S < b.S ;}return a.F > b.F ;}
long long power(long long x, long long y){long long res = 1 ; while(y > 0) {if(y & 1) res = (res * (long long)x) ; x = ((long long)x * (long long)x) ; y = y >> 1 ;} return res ;}
int modpower(int x, int y){long long res = 1; x = x % mod97; while(y > 0){if(y&1) res = (res * (long long)x) % mod97; y = y >> 1; x = ((long long)x * (long long)x) % mod97 ;}return res ;} 
int modinv(int x){return modpower(x , mod97 - 2) ;} 
bool isPowerOfTwo(int n){if(n==0) {return false;} return (ceil(log2(n)) == floor(log2(n)));}
vector<int > giveme_it_isprime_or_not(int n){vector<int > isPrime(n+1, 1);isPrime[0]=isPrime[1]=false;for(int i = 2; i * i <= n; ++i){if(isPrime[i] == true){for(int j = 2 * i; j <= n; j += i){isPrime[j] = false;}}} return isPrime;} // Time Complexity - O(n * sqrt(n) * log(n)) 
vector<int> givemeprimes(int n) {int*arr = new int[n + 1](); vector<int> vect; for(int i = 2; i <= n; i++)if (arr[i] == 0) {vect.push_back(i); for(int j = i * i; j <= n; j += i)arr[j] = 1;} return vect;} // can be calculated in O(n) 
vector<vector<int>> givemedivisors(int n){int*arr = new int[n + 1]();vector<vector<int > > vect(n + 1);for(int i = 2; i <= n; ++i){if(arr[i] == 0){for(int j = i; j <= n; j += i){vect[j].pb(i);arr[i] = 1;}}} return vect ;}
vector<int > givemesmallestprimefactors(int n){vector<int > SPF(n + 1);for(int i = 0; i <= n; ++i){SPF[i] = i;}for(int i = 2; i <= n; ++i){if(SPF[i] == i){for(int j = i; j <= n; j += i){if(SPF[j] == j){SPF[j] = i;}}}}return SPF ;} // SPF is the smallest prime number that divides a given number without leaving a remainder
int sqrtprecision(int l,int r,int target){while(r-l>EPS){int mid=(l+(r-l)/2);if(mid*mid<target)l=mid;else r=mid;}return l+(r-l)/2;}
int getRandomNumber(int l, int r) {return uniform_int_distribution<int>(l, r)(rng);} 

struct PairHash {
    template <class T1, class T2>
    std::size_t operator () (const std::pair<T1, T2>& p) const {
        auto h1 = std::hash<T1>{}(p.first);
        auto h2 = std::hash<T2>{}(p.second);
        return h1 ^ h2;
    }
};

bool solve(){
    int R , C ;
    cin >> R >> C ;
    vector<vector<char > > v(R , vector<char>(C)) ;
    int count_of_W = 0 ;
    for(int i = 0 ; i < R ; ++i){
        for(int j = 0 ; j < C ; ++j){
            cin >> v[i][j] ;
            if(v[i][j] == 'W'){
                count_of_W++ ;
            }
        }
    }
    if(count_of_W == 0){
        cout << 0 << nl ;
        return true ;
    }
    std::unordered_map<std::pair<int, int>, std::vector<std::pair<int, int>>, PairHash> mp;
    for(int i = 0 ; i < R ; ++i){
        for(int j = 0 ; j < C ; ++j){
            if(v[i][j] == 'W'){
                int www = 0 ;
                if(i - 1 >= 0 && i - 1 < R && j >= 0 && j < C && v[i - 1][j] == 'W'){
                    mp[{i , j}].pb({i - 1 , j}) ;
                    mp[{i - 1 , j}].pb({i , j}) ;
                    www += 1 ;
                }
                if(i + 1 >= 0 && i + 1 < R && j >= 0 && j < C && v[i + 1][j] == 'W'){
                    mp[{i , j}].pb({i + 1 , j}) ;
                    mp[{i + 1 , j}].pb({i , j}) ;
                    www += 1 ;
                }
                if(i >= 0 && i < R && j - 1 >= 0 && j - 1 < C && v[i][j - 1] == 'W'){
                    mp[{i , j}].pb({i , j - 1}) ;
                    mp[{i , j - 1}].pb({i , j}) ;
                    www += 1 ;
                }
                if(i >= 0 && i < R && j + 1 >= 0 && j + 1 < C && v[i][j + 1] == 'W'){
                    mp[{i , j}].pb({i , j + 1}) ;
                    mp[{i , j + 1}].pb({i , j}) ;
                    www += 1 ;
                }
                if(www == 0){
                    mp[{i , j}].pb({i , j}) ;
                }
            }
        }
    }
    int f = 0 ;
    std::unordered_map<std::pair<int, int>, int, PairHash> vis;
    std::unordered_map<std::pair<int, int>, int, PairHash> extra;
    std::unordered_map<std::pair<int, int>, int, PairHash> enough;
    auto isValid = [&](int i , int j){
        return i >= 0 && i < R && j >= 0 && j < C ;
    };
    int add = 0 ;
    function<void(int , int)> dfs = [&](int i , int p){
        vis[{i , p}] = 1 ;
        add += 1 ;
        if(isValid(i - 1 , p) && v[i - 1][p] == '.'){
            extra[{i - 1 , p}] = 1 ;
        }
        if(isValid(i + 1 , p) && v[i + 1][p] == '.'){
            extra[{i + 1 , p}] = 1 ;
        }
        if(isValid(i , p - 1) && v[i][p - 1] == '.'){
            extra[{i , p - 1}] = 1 ;
        }
        if(isValid(i , p + 1) && v[i][p + 1] == '.'){
            extra[{i , p + 1}] = 1 ;
        }
        for(auto &j : mp[{i , p}]){
            if(vis[j] == 0){
                dfs(j.F , j.S) ;
            }
        }
    };
    int total = 0 ;
    int have = 0 ;
    for(auto &i : mp){
        // cout << i.F.F << " " << i.F.S << endl; // seems correct
        if(vis[i.F] == 0){
            dfs(i.F.F , i.F.S) ;
            // cout << i.F.F << " " << i.F.S << " " << add << nl ;
            // cout << extra.size() << " " << enough.size() << " " << add << " " ;
            if(extra.size() > 1){

            }
            else if(extra.size() == 1){
                for(auto &j : extra){
                    // cout << j.F.F << " " << j.F.S << " " << add << nl ;
                    enough[{j.F.F , j.F.S}] += add ;
                }
                total = max(total , add) ;
            }
            else{
                total = max(total , add) ;
                have += add ;
            }
        }
        extra.clear() ;
        add = 0 ;
    }
    for(auto &i : enough){
        total = max(total , i.S) ;
    }
    cout << total + have << nl ;
    return true ;
}


int32_t main()
{
    ios_base::sync_with_stdio(false); cin.tie(NULL);
#ifndef ONLINE_JUDGE
   freopen("input.txt","r",stdin);
   freopen("output.txt","w",stdout);
   freopen("error.txt", "w", stderr);
#endif 
    int t ;
    cin >> t ;  
    int count = 1 ;

    while (t--){
        cout << "Case #" << count << ": ";
        if(solve()){
            count++ ;
        }else{
            // no 
        }
    }
    return 0 ;
}



 // Talk is Cheap. Show me the code 

//  if(mp.size() == 0){
    //     int ff = 0 ;
    //     for(int i = 0 ; i < R ; ++i){
    //         for(int j = 0 ; j < C ; ++j){
    //             if(v[i][j] == 'W'){
    //                 if(i - 1 >= 0 && i - 1 < R && j >= 0 && j < C && v[i - 1][j] == '.'){
    //                     ff += 1 ;
    //                 }
    //                 if(i + 1 >= 0 && i + 1 < R && j >= 0 && j < C && v[i + 1][j] == '.'){
    //                     ff += 1 ;
    //                 }
    //                 if(i >= 0 && i < R && j - 1 >= 0 && j - 1 < C && v[i][j - 1] == '.'){
    //                     ff += 1 ;
    //                 }
    //                 if(i >= 0 && i < R && j + 1 >= 0 && j + 1 < C && v[i][j + 1] == '.'){
    //                     ff += 1 ;
    //                 }
    //             }
    //             if(ff > 1){
    //                 no ;
    //                 return true ;
    //             }
    //             ff = 0 ;
    //         }
    //         ff = 0 ;
    //     }
    // }