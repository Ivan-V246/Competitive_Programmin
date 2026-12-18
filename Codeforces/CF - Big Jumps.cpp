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
        int n; string move; cin >> n >> move;
        int ans = 0;
        int pont = 1;
        int ant = '*';
        for(auto x : move) {
            if(x == 'L') {
                if(ant == 'R') {
                    ans += pont;
                    pont++;
                } else if(ant == 'L') {
                    pont++;
                } else {
                    pont = 1;
                }
            }
            if(x == 'R') {
                if(ant == 'L') {
                    ans += pont;
                    pont++;
                } else if(ant == 'R') {
                    pont++;
                } else {
                    pont = 1;
                }
            }
            if(x == 'U') {
                if(ant == 'D') {
                    ans += pont;
                    pont++;
                } else if(ant == 'U') {
                    pont++;
                } else {
                    pont = 1;
                }
            }
            if(x == 'D') {
                if(ant == 'U') {
                    ans += pont;
                    pont++;
                } else if(ant == 'D') {
                    pont++;
                } else {
                    pont = 1;
                }
            }
            ant = x;
        }
        cout << ans << endl;
    }
}
