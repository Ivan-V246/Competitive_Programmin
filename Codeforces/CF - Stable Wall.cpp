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

// Obs1: Nunca compensa colocar uma muro com mais pedras em cima de um com menos, sempre dá errado.
// Obs2: Se dois blocos tem a mesma quantidade de pedras, eles tem que ser iguais, senão dá errado.
//
// Ou seja, o bloco de cima sempre tem que ter seus blocos "contidos" nos blocos de baixo.
// A organização do com mais pro com menos é a única que faz sentido.

signed main() { fastio
    int t; cin >> t; 
    while(t--) {
        int n, m; cin >> n >> m;
        vector <pair<int, string>> lista;
        for(int i = 0; i < n; i++) {
            string str; cin >> str;
            int cont = 0;
            for(auto x : str) {
                if(x == '#') cont++;
            }
            lista.emplace_back(cont, str);
        }
        sort(ALL(lista));
        reverse(ALL(lista));
        bool ans = 1;
        for(int i = 1; i < n; i++) {
            for(int j = 0; j < m; j++) {
                if(lista[i].s[j] == '#' and lista[i-1].s[j] != '#') ans = 0;
            }
        }
        cout << (ans ? "YES" : "NO") << endl;
    }
}

