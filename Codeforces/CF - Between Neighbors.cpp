#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define int long long
#define pii pair<int,int>
#define vi vector<int>
#define mkp make_pair
#define f first
#define s second
#define endl '\n'
#define ALL(x) (x).begin(), (x).end()

#define dbg(x) do { cerr << #x << " -> " << (x) << endl; } while (0)
#define dbgv(x) do { cerr << #x << " ->"; for (auto &y : (x)) cerr << " " << y; cerr << endl; } while (0)

const int INF = 0x3f3f3f3f3f3f3f3f;
const int MAXN = 1e6+5;
const int MAXLG = 20;
const int MOD = 1e9+7;

//Usei uma segtree, cada nó era a dupla de elementos, guardando {min, max} do segmento;
// Observação: Se x está entre min e max, existe resposta naquele vetor.
// A partir disso, só descer até um nó folha que contenha.

template<typename T> struct SegTree {
    vector<T> seg;
    int N;
    T NEUTRO = T({INF, -INF});
 
    SegTree(int n) : N(n) { seg.assign(4*N, NEUTRO); }
    SegTree(const vector<T> &lista) : N(lista.size()-1) {
        seg.assign(4*N, NEUTRO);
        build(1, 1, N, lista);
    }
 
    T join(T lv, T rv){ return {min(lv.f, rv.f), max(lv.s, rv.s)}; }
 
    // no: nó atual, que cobre [l, r] | [a, b]: intervalo consultado
    int query(int no, int l, int r, int x) {
        if(l == r) return l;
        
        int m=(l+r)/2, e=no*2, d=e+1;
        
        if(x >= seg[e].f and x <= seg[e].s) return query(e, l, m, x);
        return query(d, m+1, r, x);
    }
 
    void update(int no, int l, int r, int pos, T v){
        if(pos < l || r < pos) return;
        if(l == r){ seg[no] = v; return; }
        int m=(l+r)/2, e=no*2, d=e+1;
 
        update(e, l,   m, pos, v);
        update(d, m+1, r, pos, v);
 
        seg[no] = join(seg[e], seg[d]);
    }
 
    void build(int no, int l, int r, const vector<T> &lista){
        if(l == r){ seg[no] = lista[l]; return; }
        int m=(l+r)/2, e=no*2, d=e+1;
        build(e, l,   m, lista);
        build(d, m+1, r, lista);
        seg[no] = join(seg[e], seg[d]);
    }
    
    int query(int x){ return query(1, 1, N, x); }
    void update(int pos, T v){ update(1, 1, N, pos, v); }
};
 
signed main() { fastio
    int t; cin >> t; 
    while(t--) {
        int n, m; cin >> n >> m;
        vi lista(n);
        for(auto &x: lista) cin >> x;
        vector<pii> sla;
        sla.emplace_back(0,0);
        for(int i = 0; i < n-1; i++) {
            sla.emplace_back(min(lista[i], lista[i+1]), max(lista[i], lista[i+1]));
        }    
        SegTree<pii> seg(sla);
        while(m--) {
            int com; cin >> com;
            if(com == 1) {
                int a, b; cin >> a >> b;
                a--;
                lista[a] = b;
                if(a > 0) {
                    seg.update(a, {min(lista[a-1], lista[a]), max(lista[a-1], lista[a])} );
                }
                if(a < n) {
                    seg.update(a+1, {min(lista[a], lista[a+1]), max(lista[a], lista[a+1])} );
                }
            } else {
                int a; cin >> a;
                if(a >= seg.seg[1].f and a <= seg.seg[1].s) {
                    cout << seg.query(a) << endl;
                } else {
                    cout << -1 << endl;
                }
            }
        }
    }
}

