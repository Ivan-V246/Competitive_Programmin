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
        int x, h; cin >> x >> h;
        int ini = x+h;
        map<int, int> cont;
        cont[ini]++;
        for(int i = 1; i < n-1; i++) {
            cin >> x >> h;
            int val = x+h;
            if(val == ini+1) {
                cont[val]++; 
            } else if(cont[val] < cont[val-1]) {
                cont[val]++;
            }
        }
        cin >> x >> h;
        int fin = x+h;
        if(fin <= ini) {
            cout << 0 << endl;
            continue;
        }
        bool flag = 1;
        for(int i = ini+1; i < fin; i++) {
            if(cont[i] < k+1) {
                flag = 0;
                break;
            }
        }
        cout << (flag ? (fin - ini) : -1) << endl;
    }
}