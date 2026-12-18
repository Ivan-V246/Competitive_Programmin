#include <bits/stdc++.h>
using namespace std;

#define op ios::sync_with_stdio(false); cin.tie(NULL);
#define INF 0x3f3f3f3f
#define int long long
#define pii pair<int,int>
#define vi vector<int>
#define mkp make_pair
#define f first
#define s second
#define endl '\n'

#define dbg(x) cout << #x << " -> " << x << endl;
#define dbgv(x) cout << #x << endl; for(auto y : x) cout << y << " "; cout << endl;
#define ALL(x) (x).begin(), (x).end()

const int MAXN = 1e6+5;
const int MOD = 1e9+7;

signed main() { 
    int n; cin >> n;
    vector<vi> grafo(n+1);
    for(int i = 1; i < n; i++) {
        int a, b; cin >> a >> b;
        grafo[a].emplace_back(b);
        grafo[b].emplace_back(a);
    }

    vector <bool> vis(n+1);
    int ponta = 0;
    int ma = 0;

    vi ans(n+1);

    function <void(int, int)> dfs = [&](int atual, int cont) -> void {

        ans[atual] = max(ans[atual], cont);
        vis[atual] = 1;
        if(cont > ma) {
            ma = cont;
            ponta = atual;
        }
        for(auto x : grafo[atual]) {
            if(!vis[x]) dfs(x, cont+1);
        } 

    };

    dfs(1, 0);
    //Primeira ponta
    ma = 0;
    fill(ALL(vis), 0);

    dfs(ponta, 0);
    //Segunda ponta
    ma = 0;
    fill(ALL(vis), 0);

    dfs(ponta, 0);
    for(int i = 1; i <= n; i++) {
        cout << ans[i] << " ";
    }
    cout << endl;
}
