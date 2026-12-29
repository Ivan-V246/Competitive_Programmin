#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define int long long
#define pii pair<int,int>
#define vi vector<int>
#define mkp make_pair
#define f first
#define s second
#define endl '\n'
#define ALL(x) (x).begin(), (x).end()

#define dbg(x) do { cerr << #x << " -> " << (x) << endl; } while (0)
#define dbgv(x) do { cerr << #x << " ->"; for (auto &y : (x)) cerr << " " << y; cerr << endl; } while (0)

const int INF = 0x3f3f3f3f3f3f3f3f;
const int MAXN = 1e6+5;
const int MAXLG = 20;
const int MOD = 1e9+7;

signed main() { fastio
    int t; cin >> t;
    while(t--) {
        int a, d, l, r, k; cin >> a >> d >> l >> r >> k;
        while(k--) {
            if(a >= l and a <= r) {
                k++;
                a = r+1;
            } else {
                a += d;
            }
        }
        cout << a-d << endl;
    }
}

