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

const int MAXN = 1e5+5;
const int MOD = 1e9+7;

signed main() {

    vi ps(MAXN);
    vi ans(MAXN, INF);
    for(int i = 1; i <= 1e5; i++) {
        ps[i] = ps[i-1] + i;
    }
    for(int i = 1; i <= 200; i++) {
        for(int j = 1; j <= i; j++) {
            int custo = (i+j)-1;
            int dano = ps[i] - ps[i-j];
            ans[dano] = min(ans[dano], custo);
        }
    }
    int resp = ans[MAXN-1];
    for(int i = MAXN-1; i > 0; i--) {
        resp = min(resp, ans[i]);
        ans[i] = resp;
    }
    int t; cin >> t;
    while(t--) {
        int a; cin >> a;
        cout << ans[a] << endl;
    }
}
