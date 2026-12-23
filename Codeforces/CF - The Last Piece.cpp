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
        string str; cin >> str;
        reverse(ALL(str));
        if(str[0] == 'L') {
            cout << -1 << endl;
            continue;
        }
        int tam = 1;
        for(auto x : str) {
            if(x == 'S') {
                tam += tam+1;
            } else {
                tam++;
            }
        }
        cout << tam << endl;
    }
}