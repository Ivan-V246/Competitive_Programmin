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

// Já que vc só soma os valores, a prioridade pra sair é dos maiores;
// Pelas contantes, basta percorrer a lista até aquele valor e os pares pra ver se a soma bate com o elemento em questão.

signed main() { fastio
    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        vi lista(n);
        for(auto &x : lista) cin >> x;
        int ans = 0;
        for(int i = n-1; i >= 0; i--) {
            bool flag = 1;
            for(int j = 0; j < i; j++) {
                for(int k = j; k < i; k++) {
                    if((lista[j] + lista[k]) == lista[i] and flag) {ans++; flag = 0;}
                }
            }
        }
        cout << ans << endl;
    }
}

