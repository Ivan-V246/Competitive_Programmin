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
        int x, y, m; cin >> x >> y >> m;
        swap(x, y);
        string s; cin >> s;
        int ans = x+y;

        for(int i = 0; i < m; i++) {
            if(x == 0 and y == 0) break;
            if(s[i] == '-') {
                if(x > 1 or x == 1 and y == 0) {
                    x--;
                    y++;
                } else {
                    y--;
                }
            } else {
                if(x > 0) {
                    x++;
                } else {
                    x++;
                    y--;
                }
            }
            ans = max(ans, x+y);
        }
        cout << ans << endl;
    }
}
