#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define int ll
#define pii pair<int,int>
#define vi vector<int>
#define mkp make_pair
#define f first
#define s second
#define endl '\n'
#define ALL(x) (x).begin(), (x).end()

#define dbg(x)  cerr << #x << " -> " << x << endl;
#define dbgv(x) cerr << #x << " ->" << endl; for (auto y : x) cerr << " " << y; cerr << endl;

const int INF = 0x3f3f3f3f3f3f3f3f;
const int MAXN = 1e6+5;
const int MAXLG = 20;
const int MOD = 1e9+7;
const int offset = 1e9+10;

signed main() { fastio
    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        map <int, bool> mapa;
        vi lista(n);
        for(auto &x : lista) { cin >> x; x+=offset; mapa[x] = 1;}
        if(n == 1) {
            cout << 1 << endl;
            continue;
        }
        sort(ALL(lista));
        int ma = lista[n-1];
        int gc = 0;
        for(int i = n-2; i >= 0; i--) gc = gcd(gc, (ma - lista[i]));
        int ans = 0;
        for(int i = 0; i < n; i++) ans += ((ma - lista[i])/gc);
        int cont = 0;
        while(1) {
            ma-= gc;
            cont++;
            if(!mapa[ma]) {
                ans += cont;
                break;
            }
        }
        cout << ans << endl;
    }
}