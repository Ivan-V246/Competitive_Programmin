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

// Se o pedaço está na ponta, Alice já começa ganhando;
// Senão, ninguém quer comer os pedaços que cercam o alvo, senão o outro ganha.
// Assim, eles se revezam comendo os inúteis até sobrar só os obrigatórios.

signed main() { fastio
    int t; cin >> t;
    while(t--) {
        int n, m; cin >> n >> m;
        int x, y; cin >> x >> y;
        if(x == 1 or y == 1 or x == n or y == m) {
            cout << "Alice" << endl;
        } else {
            int tot = n*m; 
            tot -= 5;
            cout << (tot%2 ? "Alice" : "Bob") << endl;
        }
    }
}

