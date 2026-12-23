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
        int n, k; cin >> n >> k;
        string str; cin >> str;
        int cont = 0;
        int last = -1;
        vi wesq(n), conto(n);
        for(int i = 0; i < n; i++) {
            if(str[i] == 'o') {
                cont++;
            }
            wesq[i] = last;
            conto[i] = cont;
            if(str[i] == 'w') last = i;
        }
        int ans = 0;
        for(int i = n-1; i > 1; i--) {
            int ind;
            int val;
            if(str[i] == 'l') {
                
                if(k >= 1) {
                    ind = i-2;
                    val = 2;
                    val += conto[ind];
                    val += min(((ind+1) - conto[ind]), k-1);
                    if(val > 2) ans = max(ans, val);
                }
                if(wesq[i] > 0) {
                    ind = wesq[i]-1;
                    val = 2;
                    val += conto[ind];
                    val += min(((ind+1) - conto[ind]), k);
                    if(val > 2) ans = max(ans, val);
                }
 
            } else if(k >= 1) {
 
                if(k >= 2) {
                    ind = i-2;
                    val = 2;
                    val += conto[ind];
                    val += min(((ind+1) - conto[ind]), k-2);
                    if(val > 2) ans = max(ans, val);
                }
 
                if(wesq[i] > 0) {
                    ind = wesq[i]-1;
                    val = 2;
                    val += conto[ind];
                    val += min(((ind+1) - conto[ind]), k-1);
                    if(val > 2) ans = max(ans, val);
                }
                
            }
        }
        cout << ans << endl;
    }
}