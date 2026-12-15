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
    //s = soma, l = prefix, r = suffix;
    //m = l*r
    //s = l+m+r -> s = l*r + l + r -> (s+1) = (l+1)(r+1)
    
    while(t--) {
        int n; cin >> n;
        vi lista(n), ps(n+1);
        ps[0] = 0;
        for(int i = 1; i <= n; i++) {
            cin >> lista[i-1];
            ps[i] = ps[i-1]+lista[i-1];
        }

        map <int, int> cnt;

        int ans = 0;
        for(int i = n-3; i >= 0; i--) {
            int r = ps[n] - ps[i+2];
            int l = ps[i+1];
            cnt[r]++;
            if(l+1 == 0) {
                if(ps[n]+1 == 0) ans += n - (i+2);
            } else if((ps[n]+1)%(l+1) == 0) {
                int v = ((ps[n]+1)/(l+1))-1;
                ans += cnt[v];
            }
        }
        cout << ans << endl;
        //Manipulação matemática + Pilantragem do array de prefixo
    }
}
