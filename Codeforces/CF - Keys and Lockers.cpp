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
        map <int, int> white;
        int i = 1;
        while(i <= 20) {
            white[i] = 1;
            i+=2;
            white[i] = 1;
            i++;
            white[i] = 1;
        }
        vi lista(n);
        for(int i = 0; i < n; i++) {
            cin >> lista[i];
        }
        int ans = INF;
        sort(ALL(lista));
        for(int i = 0; i < n; i++) {
            if(white[lista[i]]) {
                ans = lista[i];
                break;
            }
        }
        cout << (ans == INF ? -1 : ans) << endl;
    }
}