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
        int n, k; cin >> n >> k;
        if(k > n+1) {
            cout << "NO" << endl; 
            continue;
        }
        int num = 3;
        for(int i = 1; i < n; i++) {
            num <<= 1;
        }
        vi ans;
        while(num > 0) {
            ans.emplace_back(num);
            num = (num >> 1);
        }
        cout << "YES" << endl;
        cout << ans.size() << endl;
        reverse(ALL(ans));
        for(auto x: ans) {
            cout << x << " ";
        }
        cout << endl;
    }
}
