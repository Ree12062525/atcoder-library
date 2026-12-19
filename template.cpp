//ライブラリは以下のURLから使用する
//https://github.com/Ree12062525/atcoder-library
#ifndef ONLINE_JUDGE
#define _GLIBCXX_DEBUG//[]で配列外参照をするとエラーにしてくれる。
#endif

#include <bits/stdc++.h>
using namespace std;
#include <atcoder/all>
using namespace atcoder;

template<typename T> using vc = vector<T>;//prioriy_queueに必要なのでここにこれ書いてます
template<typename T> using vv = vc<vc<T>>;

//-------------1.型系---------------
using ll = long long;
ll INF = 2e18;
using ld = long double;
using bl = bool;
using mint = modint998244353;
//using mint = modint1000000007;
//using mint = modint;//使うときはコメントアウトを外す
//mint::set_mod(m);//使うときはコメントアウトを外す

template<class T> using pq = priority_queue<T, vc<T>>;//大きい順
template<class T> using pq_g = priority_queue<T, vc<T>, greater<T>>;//小さい順
//-----------------------------------



//-------------2.配列系--------------
using vl = vc<ll>; using vvl = vv<ll>; using vvvl = vv<vl>; using vvvvl = vv<vvl>;
using vs = vc<string>; using vvs = vv<string>;
using vb = vc<bl>; using vvb = vv<bl>; using vvvb = vv<vb>;
using vld = vc<ld>; using vvld = vv<ld>; using vvvld = vv<vld>;
using P = pair<ll, ll>;
using vmint = vc<mint>; using vvmint = vv<mint>; using vvvmint = vv<vmint>;

//配列外参照対策のやつは一番上の行にあります

#define rep(i,n) for(ll i = 0; i < (ll)(n); ++i)    //0 ~ n-1
template<class T>istream& operator>>(istream& i, vc<T>& v) { rep(j, size(v))i >> v[j]; return i; }

using ar2 = array<ll, 2>;

//----------------------------------



//--------3.コード短縮化とか---------
//#define rep(i,n) for(ll i = 0; i < (n); ++i)
#define rrep(i,n) for(ll i = 1; i <= (n); ++i)  //1 ~ n
#define drep(i,n) for(ll i = (n)-1; i >= 0; --i)    //n-1 ~ 0
#define nfor(i,s,n) for(ll i=s;i<n;i++) //i=s,s+1...n-1 ノーマルfor
#define dfor(i,s,n) for(ll i = (s)-1; i>=n;i--) //s-1スタートでnまで落ちる

#define nall(a) a.begin(),a.end()
#define rall(a) a.rbegin(),a.rend()

#define pb push_back
#define eb emplace_back
#define em emplace
#define pob pop_back


#define YES cout<<"Yes"<<endl
#define NO cout<<"No"<<endl
#define YN {cout<<"Yes"<<endl;}else{cout<<"No"<<endl;}// if(a==b)YN;
#define dame cout<<-1<<endl


#define vc_unique(v) v.erase( unique(v.begin(), v.end()), v.end() );
#define vc_rotate(v) rotate(v.begin(),v.begin()+1,v.end());

#define pop_cnt(s) ll(popcount(uint64_t(s)))

#define next_p(v) next_permutation(v.begin(),v.end())

//if (regex_match(s, regex("")))YN;//文字列sの判定を行う。コメントアウトを外して「""」の中に判定する内容を入れる

//-------------------------------




//---------4.グリッド系----------
vl dx = { 1,0,-1,0 };//vl dx={1,1,0,-1,-1,-1,0,1};
vl dy = { 0,1,0,-1 };//vl dy={0,1,1,1,0,-1,-1,-1};

bool out_grid(ll i, ll j, ll h, ll w) {//trueならcontinue
    return (!(0 <= i && i < h && 0 <= j && j < w));
}

#define vvl_kaiten(v) {ll h = size(v), w = size(v[0]); vvl nx(w, vl(h)); rep(i, h) rep(j, w) nx[j][h - 1 - i] = v[i][j]; v = move(nx);}//時計回りに90°回転
//#define vvl_kaiten(v) {ll h = size(v), w = size(v[0]); vvl nx(w, vl(h)); rep(i, h) rep(j, w) nx[w - 1 - j][i] = v[i][j]; v = move(nx);}//反時計周りに90°回転

#define vs_kaiten(v) {ll h = size(v), w = size(v[0]); vs nx(w, string(h, '.')); rep(i, h) rep(j, w) nx[j][h - 1 - i] = v[i][j]; v = move(nx);}//文字列版 時計回りに90°回転
//#define vs_kaiten(v) {ll h = size(v), w = size(v[0]); vs nx(w, string(h, '.')); rep(i, h) rep(j, w) nx[w - 1 - j][i] = v[i][j]; v = move(nx);}//文字列版 反時計周りに90°回転

#define vvl_tenti(v) {ll n = size(v);vvl nx(n,vl(n));rep(i,n)rep(j,n)nx[j][i]=v[i][j];swap(nx,v);}
#define vs_tenti(v) {ll n = size(v); vs nx(n, string(n,'.')); rep(i, n)rep(j, n)nx[j][i] = v[i][j]; swap(nx, v);}

//--------------------------------




//-----------5.数学系--------------
#define yu_qurid(x,y) ((x)*(x)+(y)*(y))//ユークリッド距離 sqrtはしてないなので注意
#define mannhattan(x1,x2,y1,y2) (abs(x1-x2)+abs(y1-y2)) // マンハッタン距離 = |x1-x2|+|y1-y2|

template<class T>T tousa_sum1(T l, T d, T r) {//初項,公差,末項 で総和を求める
    T wide = (r - l) / d + 1;
    return (l + r) * wide / 2;
}
template<class T>T tousa_sum2(T a, T d, T n) {//初項,交差,項数 で総和を求める
    return (a * 2 + d * (n - 1)) * n / 2;
}
ll kousa_kousuu(ll l, ll r, ll d) {//初項,末項,交差 で等差数列の項数を求める
    return (r - l) / d + 1;
}
mint touhi_sum(mint a, mint r, ll n) {//初項,公比,項数で等比数列の総和を求める
    if (r == 1) {
        return a * n;
    }
    mint bunsi = a * (r.pow(n) - mint(1));
    mint bunbo = r - 1;
    return bunsi / bunbo;
}

ll nc2(ll x) { return x * (x - 1) / 2; }
ll nc3(ll x) { return x * (x - 1) * (x - 2) / 6; }

//----------------------------------------------




//-----------6.デバックや出力系------------------
void print(ld x) { printf("%.20Lf\n", x); }

void mukou_debug(vvl to, bool yukou) {//GRAPH × GRAPH用の無向グラフを出力する
    ll n = size(to); ll cnt = 0;//辺の本数
    vc<pair<ll, ll>>v; rep(i, n)for (ll t : to[i])  if (i < t || yukou)cnt++, v.eb(i + 1, t + 1);//有向グラフなら全部OK、違うなら無向なのでf<tのみ見る、using Pのやつを別のにしたいときのためにPを使わずにpair<ll,ll>にしてる
    cout << n << ' ' << cnt << endl; for (auto [f, t] : v)cout << f << ' ' << t << endl;
}
#define vc_cout(v){ll n = size(v);rep(i,n)cout<<v[i]<<endl;}//一次元配列を出力する
#define vv_cout(v){ll n = size(v);rep(i,n){rep(j,size(v[i])){cout<<v[i][j]<<' ';}cout<<endl;}}//二次元配列を出力する

//----------------------------------------------






//-----------7.自作マクロ------------------
//1次元配列の出力(途中は' '最後に改行)
template<class T> ostream& operator<<(ostream& os, const vc<T>& v) {
    rep(j, size(v)) os << v[j] << (j + 1 == size(v) ? "" : " ");
    return os;
}
// 0-indexed 用: v[0] 〜 v[n-1] に入力. (v,n) nはデータを受け取る個数
template <class T>
void vc_cin0(vc<T>& v, ll n) {
    rep(i, n) cin >> v[i];
}

// 1-indexed 用: v[1] 〜 v[n] に入力. (v,n) nはデータを受け取る個数
template <class T>
void vc_cin1(vc<T>& v, ll n) {
    rrep(i, n) cin >> v[i];
}

//chmin,chmax
template<class T> bool chmax(T& a, const T& b) {
    if (a < b) { a = b; return true; }
    return false;
}
template<class T> bool chmin(T& a, const T& b) {
    if (a > b) { a = b; return true; }
    return false;
}

//----------------------------------------------




/*
---計算量---
計算量の上限 : 10^8
O(N) : 10^8
(O(N \ log N)) : 10^6 (ソート処理)
O(N^2) : 10⁴ (二重ループ)
O(N^3) : 300 ~ 500
(O(2^N)) : 20 ~ 25 (ビット全探索等)
O(N!) : 10 ~ 11 (順列全探索)

配列の要素数の上限 : 10^8
---制約---


---考え---



--------
配列の要素数を受け取ってから配列を宣言する
関数が完成したとき,出力を確認する
条件を複雑にしない
*/


int main(){
    //cin.tie(nullptr); ios::sync_with_stdio(false);
    //↑入出力高速化
    
}