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
        int x, h; cin >> x >> h;
        int alvo = x+h+1;
        int me = x+h;
        map<int, int> ans;
        ans[me] = 0;
        int sla = 0;
        for(int i = 1; i < n; i++) {
            cin >> x >> h;
            sla = x+h;
            if(sla == alvo) {
                ans[alvo] = ans[alvo-1]+1;
                alvo++;
            }
        }
        if(sla < me) {
            cout << 0 << endl;
        } else {
            cout << (ans.count(sla) ? ans[sla] : -1) << endl;
        }
    }
}