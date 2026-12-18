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

signed main() { op
    int t; cin >> t;
    while(t--)  {
        int n; cin >> n;
        vector<pii> lista;
        map <int, int> x, y;
        for(int i = 0; i < n; i++) {
            int a, b; cin >> a >> b;
            lista.emplace_back(a, b);
            x[a] = -1;
            y[b] = -1;
        }
        int i = 1;
        for(auto &[c, d] : x) {
            d = i; i++;
        }
        i = 1;
        for(auto &[c, d] : y) {
            d = i; i++;
        }
        vector<vi> m(x.size()+1, vector<int>(y.size()+1, 0));
        for(auto [u, v] : lista) {
            m[x[u]][y[v]]++;
        }
        for(int i = 1; i <= x.size(); i++) {
            for(int j = 1; j <= y.size(); j++) {
                m[i][j] += max(m[i-1][j], m[i][j-1]);
            }
        }
        cout << m[x.size()][y.size()] << endl;
    }
}
