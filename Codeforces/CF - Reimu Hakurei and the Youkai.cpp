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
        vi you(n);
        for(int i = 0; i < n; i++) {
            cin >> you[i];
        }
        sort(ALL(you));
        int ata = 0;
        int gasto = 0;
        int morre = 0;
        for(int i = 0; i < n-1; i++) {
            you[i] -= ata*x;
            if(you[i] <= 0) {
                morre++;
            } else {
                while(you[i] > x) {
                    you[i] -= x;
                    ata++;
                    if(morre > 0) {
                        morre--;
                    } else {
                        gasto++;
                    }
                }
                morre++;
            }
        }
        cout << gasto << endl;
    }
}
