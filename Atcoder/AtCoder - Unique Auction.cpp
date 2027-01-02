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

// Contabiliza as ocorrências de cada valor;
// Separa os que possuem ocorrência 1 e ordena, guardando o índice;
// Se não houver nenhum, imprime -1;

signed main() { fastio
    int n; cin >> n;
    vi lista(n);
    map<int, int> mapa;
    for(int i = 0; i < n; i++) {
        cin >> lista[i];
        mapa[lista[i]]++;
    }
    vector <pii> novo;
    for(int i = 0; i < n; i++) {
        if(mapa[lista[i]] == 1) {
            novo.emplace_back(lista[i], i+1);
        }
    }
    if(novo.empty()) {
        cout << -1 << endl;
    } else {
        sort(ALL(novo));
        reverse(ALL(novo));
        cout << novo[0].s << endl;
    }
}
