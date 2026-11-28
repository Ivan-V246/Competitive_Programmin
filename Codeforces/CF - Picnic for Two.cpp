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
    int t; cin >> t;
    while(t--) {
        int n, a, b; cin >> n >> a >> b;
        bool vis[n][2];
        for(int i = 0; i < n; i++) {
            vis[i][0] = vis[i][1] = 0;
        }
        int i = 0;
        while(!vis[i][0]) {
            vis[i][0] = 1;
            i += a;
            i %= n;
        }
        i = 0;
        while(!vis[i][1]) {
            vis[i][1] = 1;
            i += b;
            i %= n;
        }
        int ans = 0;
        for(int i = 0; i < n; i++) {
            if(vis[i][0] and vis[i][1]) ans++;
        }
        cout << ans << endl;
    }
}
