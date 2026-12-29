#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
// #define int long long
#define pii pair<int,int>
#define vi vector<int>
#define mkp make_pair
#define f first
#define s second
#define endl '\n'
#define ALL(x) (x).begin(), (x).end()

#define dbg(x) do { cerr << #x << " -> " << (x) << endl; } while (0)
#define dbgv(x) do { cerr << #x << " ->"; for (auto &y : (x)) cerr << " " << y; cerr << endl; } while (0)

const int INF = 0x3f3f3f3f;//3f3f3f3f;
const int MAXN = 2e5+5;
const int MAXLG = 20;
const int MOD = 1e9+7;

// Obs1: Os mínimos com certeza se ouviram batendo palma.
// Obs2: A maior diferença possível é de n-1.
// Obs3: Subtrair o mínimo permite comprimir sem perder a resposta.
// Partindo dos mínimos expande para os lados, marcando como visitado;
// Se eu acho uma resp pior pra alguém, para a influência desse mínimo.
// Se eu acho uma resp melhor pra alguém, é incongruente.

signed main() { fastio
    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        vi lista(n);
        int me = INF;
        int ma = -1;
        for(int i = 0; i < n; i++) {
            cin >> lista[i];
            ma = max(ma, lista[i]);
            me = min(me, lista[i]);
        }
        if(ma - me >= n) {
            cout << -1 << endl;
            continue;
        } 
        vector <vi> pos(n);
        for(int i = 0; i < n; i++) {
            lista[i] -= me;
            pos[lista[i]].emplace_back(i);
        }
        bool da = 1;
        int ans = 0;
        vector <bool> vis(n);
 
        for(int i = 0; i < n; i++) {
            if(!da) break;
            for(auto x : pos[i]) {
                if(!da) break;
                if(vis[x]) continue;
                ans++;
                int val = lista[x];
                for(int j = x+1; j < n; j++) {
                    // cout << j << " ";
                    val++;
                    if(val > lista[j]) {
                        break;
                    }
                    if(val < lista[j]) {
                        da = 0;
                        break;
                    }
                    vis[j] = 1;
                }
                if(!da) break;
                val = lista[x];
                for(int j = x-1; j >= 0; j--) {
                    // cout << j << " ";
                    val++;
                    if(val > lista[j]) {
                        break;
                    }
                    if(val < lista[j]) {
                        da = 0;
                        break;
                    }
                    vis[j] = 1;
                }
                vis[x] = 1;
                // for(auto a : vis) {
                //     cout << a << " ";
                // }
                // cout << endl;
            }
        }
        cout << (da ? ans : -1) << endl;
    }
}
