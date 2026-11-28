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
        int n; cin >> n;
        vector <vi> lista(2, vi(n));
        for(int i = 0; i < n; i++) {
            cin >> lista[0][i];
        }
        for(int i = 0; i < n; i++) {
            cin >> lista[1][i];
        }
        vector <vi> dp(n, vi(2));
        vector <vi> vis(n, vi(2));
        for(int i = 0; i < n; i++) fill(dp[i].begin(), dp[i].end(), 0);

        function <int(int, int)> solve = [&](int pos, bool quem) -> int {
            // cout << pos << endl;
            if(pos == n) return 0;
            if(vis[pos][quem]) return dp[pos][quem];
            int buy = 0;
            
            if(!quem) {
                buy = solve(pos+1, quem) + (lista[0][pos] - lista[1][pos]);
            } else {
                buy = solve(pos+1, quem) + (lista[1][pos] - lista[0][pos]);
            }

            int ski = solve(pos+1, !quem);

            vis[pos][quem] = 1;
            if(!quem) {
                return dp[pos][quem] = max(buy, ski);
            } else {
                return dp[pos][quem] = min(buy, ski);
            }
        };

        int sla = solve(0, 0);
        if(sla == 0) {
            cout << "Draw" << endl;
        } else if(sla > 0) {
            cout << "Sunny" << endl;
        } else {
            cout << "Aubrey" << endl;
        }
    }
}
