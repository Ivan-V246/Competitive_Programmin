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
        int n, k, x; cin >> n >> k >> x;
        vi fru(n);
        for(auto &x: fru) cin >> x;
        sort(ALL(fru));
        int cont = 0;
        int ans = 0;
        int acu = 0;
        for(int i = 0; i < n; i++) {
            acu += fru[i];
            cont++;
            // dbg(i); dbg(acu);
            if(cont == k) {
                if(acu > x) {
                    ans += acu;
                } else {
                    ans += x;
                }
                cont = 0;
                acu = 0;
            }
            // dbg(ans);
        }
        // dbg(k);
        if(cont == k) {
            if(acu > x) {
                ans += acu;
            } else {
                ans += x;
            }
        } else {
            ans += acu;
        }
        cout << ans << endl;
    }
}
