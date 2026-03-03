#include <bits/stdc++.h>
using namespace std; 

#define ll long long
#define vi vector<int>
#define vll vector<ll>
#define f(i,s,e) for(ll i = s; i < e; i++)
#define cf(i,s,e) for(ll i = s; i <= e; i++)
#define rf(i,s,e) for(ll i = s; i >= e; i--)
#define pb push_back
#define pob pop_back
#define int long long
#define F first
#define S second

void _print(int t) {cerr << t;}
void _print(string t) {cerr << "\"" << t << "\"";}
void _print(char t) {cerr << "'" << t << "'";}
void _print(double t) {cerr << t;}

template <class T, class V> void _print(pair <T, V> p);
template <class T> void _print(vector <T> v);
template <class T> void _print(set <T> v);
template <class T, class V> void _print(map <T, V> v);
template <class T> void _print(multiset <T> v);
template <class T, class V> void _print(pair <T, V> p) {cerr << "{"; _print(p.first); cerr << ","; _print(p.second); cerr << "}";}
template <class T> void _print(vector <T> v) {cerr << "["; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T> void _print(set <T> v) {cerr << "["; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T> void _print(multiset <T> v) {cerr << "["; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T, class V> void _print(map <T, V> v) {cerr << "["; for (auto i : v) {_print(i); cerr << " ";} cerr << "]";}

#ifndef ONLINE_JUDGE
#define db(x...) cerr << "[" << #x << "] = ["; _db_print(x);
#else
#define db(x...)
#endif

void _db_print() { cerr << "]" << endl; }
template <typename T, typename... V>
void _db_print(T t, V... v) { _print(t); if (sizeof...(v)) cerr << ", "; _db_print(v...); }
// -------------------------

template <class T> void vout(const vector<T> &v) { for (auto x : v) cout << x << " "; cout << endl; }
template <class T> void sout(const set<T> &s) { for (auto x : s) cout << x << " "; cout << endl; }
template <class T, class V> void mout(const map<T, V> &m) { for (auto &[k, v] : m) cout << k << ": " << v << endl; }

template <typename... T> void read(T&... args) { ((cin >> args), ...); }
#define IN(...) int __VA_ARGS__; read(__VA_ARGS__)
#define vin(v) for (auto &x : v) cin >> x;
#define MOD 1000000007
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define pr(x) { cout << x << endl; return; }

void yes() { cout << "YES" << endl; }
void no()  { cout << "NO" << endl; }
#define fastio() ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)

void precalc() {
    
}

const int N = 1e5 + 10 ; 
int dp[N][3];
int n ; 
vector<vector<int>> v ; 
int rec(int level , int prev){
    // 0 - A , 1 - B , 2 - C 
    if(level == n ) return 0 ; 
    if(dp[level][prev] != -1 ) return dp[level][prev];
    int ans = 0;
    if(prev == 0 ){
        ans = max(v[level][1]+rec(level+1,1),v[level][2] + rec(level+1,2)); 
    }else if ( prev == 1 ){
        ans = max(v[level][0] + rec(level + 1, 0), v[level][2] + rec(level + 1, 2));
    }else {
        ans = max(v[level][0] + rec(level + 1, 0), v[level][1] + rec(level + 1, 1));
    }
    return dp[level][prev] = ans ; 
}

void solve() {
    memset(dp,-1,sizeof(dp)); 
    cin >> n ; 
    for(int i = 0 ; i < n ; i++){
        int a , b , c ; 
        cin >> a >> b >> c ; 
        v.pb({a,b,c}); 
    }
    cout << max({rec(0,0),rec(0,1),rec(0,2)}); 
    // db(v); 
}

int32_t main() {
    fastio();
    precalc();
    int T = 1;
    // cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}