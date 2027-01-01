#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);
#define ll long long
#define int ll
#define pii pair<int,int>
#define vi vector<int>
#define mkp make_pair
#define f first
#define s second
#define endl '\n'
#define ALL(x) (x).begin(), (x).end()

#define dbg(x)  cerr << #x << " -> " << x << endl;
#define dbgv(x) cerr << #x << " ->" << endl; for (auto y : x) cerr << " " << y; cerr << endl;

const int INF = 0x3f3f3f3f3f3f3f3f;
const int MAXN = 1e6+5;
const int MAXLG = 20;
const int MOD = 1e9+7;
const int offset = 1e9+10;

signed main() { fastio
    int a; cin >> a;
    while(a--) {
        int n, p, l, t; cin >> n >> p >> l >> t;
        int tasks = n/7;
        if(n%7 > 0) tasks++;
        int dias = tasks/2;
        if(tasks%2 == 1) dias++;
            
        function <bool(int)> check = [&](int atual) -> bool {
            int v = atual*l;
            if(atual >= dias) {
                v += tasks * t;
            } else {
                v += (atual*2)*t;
            }
            return v >= p;
        };

        function <int(void)> bb = [&]() -> int {
            int l = 1, r = n;
            int ans = 0;
            while(l <= r) {
                int mid = l + (r-l)/2;
                if(check(n-mid)) {
                    l = mid+1;
                    ans = mid;
                } else {
                    r = mid-1;
                }
            }
            return ans;
        };
        cout << bb() << endl;
    }
}
