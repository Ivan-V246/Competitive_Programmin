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
    while(t--) {
        int n; cin >> n;
        vi lista(n);
        for(auto &x : lista) {
            cin >> x;
        }
        
        vector <vi> dp(n, vi(2, -1));
        function <int(int, int)> solve = [&](int atual, bool tro) -> int {
            if(atual == n) return 0;
            if(~dp[atual][tro]) return dp[atual][tro];
            
            dp[atual][tro] = INF;
            
            //ntrocar
            if(tro) {
                dp[atual][tro] = min(dp[atual][tro], solve(atual+1, 0) + abs(lista[atual] - lista[atual-2]) );
            } else {
                if(atual == 0) {
                    dp[atual][tro] = min(dp[atual][tro], solve(atual+1, 0)); 
                } else {
                    dp[atual][tro] = min(dp[atual][tro], solve(atual+1, 0) + abs(lista[atual] - lista[atual-1]) );
                }    
            }
            if(atual < n-1) {
                //trocar
                if(tro) {
                    dp[atual][tro] = min(dp[atual][tro], solve(atual+2, 1) + abs(lista[atual+1] - lista[atual-2]) + abs(lista[atual] - lista[atual+1]) );
                } else {
                    if(atual == 0) {
                        dp[atual][tro] = min(dp[atual][tro], solve(atual+2, 1) + abs(lista[atual] - lista[atual+1]));
                    } else {
                        dp[atual][tro] = min(dp[atual][tro], solve(atual+2, 1) + abs(lista[atual+1] - lista[atual-1]) + abs(lista[atual] - lista[atual+1]) );
                    }
                }
            }
            
            return dp[atual][tro];
        };
        
        cout << solve(0,0) << endl;
    }
}