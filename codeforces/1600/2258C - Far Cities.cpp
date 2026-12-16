#include<bits/stdc++.h>
using namespace std;
//#include<ext/pb_ds/assoc_container.hpp>
//#include<ext/pb_ds/tree_policy.hpp>
//using namespace __gnu_pbds;
#define ll long long
#define pr pair<ll, ll>
#define vpr(v,n) vector<pair<ll,ll>>v(n)
#define pb push_back
#define forn(i,n) for(ll i=0;i<n;i++)
#define forsn(i,s,n) for(ll i=s;i<n;i++)
#define rforn(i,n) for(ll i=n-1;i>=0;i--)
#define endl '\n'
#define all(v) v.begin(),v.end()
#define vi(v,n) vector<ll>v(n)
const ll INF = 1e9;
const ll INFLL = 1e18;
const ll MOD = 1e9 + 7;
inline ll logvalue(ll n) {
    if (n <= 0) return -1;
    return 31 - __builtin_clz(n);
}
ll sum_n(ll n) {
    return n * (n + 1) / 2;
}
ll fact(ll n){
    ll res = 1;
    while(n > 1) {
        res *= n;
        n--;
    }
    return res;
}
ll ncr(ll n, ll r){
    return fact(n)/(fact(n-r)*fact(r));
}
ll npr(ll n, ll r){
    return fact(n)/fact(n-r);
}
ll vmax(vector<ll> &v){
    ll maxi = (-1)*INF;
    for(ll i = 0; i < v.size(); i++){
        if(v[i] > maxi){
            maxi = v[i];
        }
    }
    return maxi;
}
ll vmin(vector<ll> &v){
    ll mini = INF;
    for(ll i = 0; i < v.size(); i++){
        if(v[i] < mini){
            mini = v[i];
        }
    }
    return mini;
}
ll gcdll(ll a, ll b){
    return __gcd(a,b);
}
ll lcmll(ll a, ll b){
    return (a/gcdll(a,b))*b;
}
bool isprime(ll n){
    if(n < 2) return false;
    for(ll i = 2; i*i <= n; i++){
        if(n % i == 0) {
            return false;
        }
    }
    return true;
}
ll power(ll a, ll b) { //O(log(b))
    ll res = 1;
    while(b) {
        if(b & 1) res *= a;
        a *= a;
        b >>= 1;
    }
    return res;
}
//typedef tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;
mt19937_64 randll(chrono::steady_clock::now().time_since_epoch().count());

int query(int u, int v, int d) {
    cout << "? " << u << " " << v << " " << d << '\n' << flush;
    ll ret;
    cin >> ret;
    if (ret == -1) exit(0);
    return ret;
}

pair<ll, ll> farthest(int start, int known, int lower_bound, int n) {
    int far = known, mx = lower_bound;
    for (int v = 1; v <= n; v++) {
        if (v == start || v == known) continue;
        while (mx + 1 < n && query(start, v, mx + 1)) {
            mx++;
            far = v;
        }
    }
    return {far, mx};
}

void solve() {
    ll n;
    cin >> n;
    auto [u, du] = farthest(1, 1, 0, n);
    auto [v, diameter] = farthest(u, 1, du, n);
    cout << "! " << u << " " << v << " " << diameter << '\n' << flush;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    ll t;
    cin >> t;
    while(t--) {
        solve();
    }
    return 0;
}