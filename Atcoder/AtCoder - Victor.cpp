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

// Se for igual, empate
// Senão, vê o maior

signed main() { fastio
    string n1, n2; int v1, v2; cin >> n1 >> v1 >> n2 >> v2;
    if(v1 == v2) {
        cout << "DRAW" << endl;
    } else {
        if(v1 > v2) {
            cout << n1 << endl;
        } else {
            cout << n2 << endl;
        }
    }
}
