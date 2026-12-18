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
        int n, x; cin >> n >> x;
        vi lista(n);
        for(int i = 0; i < n; i++) cin >> lista[i];
        reverse(ALL(lista));
        string ans = "";
        if(lista[0] + x > lista[0]*x) {
            lista[0] += x;
            ans += '+';
        } else {
            lista[0] *= x;
            ans += '*';
        }
        bool flag = 1;
        for(int i = 1; i < n; i++) {
            // dbgv(lista);
            if(lista[i] > lista[i-1]) {
                flag = 0;
                break;
            }
            if(lista[i] + x > lista[i]*x) {
                if(lista[i] + x <= lista[i-1]) {
                    lista[i]+= x;
                    ans += '+';
                } else if(lista[i]*x <= lista[i-1]) {
                    lista[i] *= x;
                    ans += '*';
                } else {
                    ans += '-';
                }
            } else {
                if(lista[i] *x <= lista[i-1]) {
                    lista[i]*= x;
                    ans += '*';
                } else if(lista[i]+x <= lista[i-1]) {
                    lista[i] += x;
                    ans += '+';
                } else {
                    ans += '-';
                }
            }
        }
        if(flag) {
            reverse(ALL(ans));
            cout << ans << endl;
        } else  {
            cout << -1 << endl;
        }
    }
}
