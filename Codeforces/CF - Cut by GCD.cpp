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
        int a, b; cin >> a >> b;
        vi dva, dvb;
        for(int i = 1; i*i <= a; i++) {
            if(a%i == 0) {
                dva.emplace_back(i);
                if(a/i != i) dva.emplace_back(a/i);
            }
        }
        for(int i = 1; i*i <= b; i++) {
            if(b%i == 0) {
                dvb.emplace_back(i);
                if(b/i != i) dvb.emplace_back(b/i);
            }
        }
        sort(ALL(dva)); sort(ALL(dvb));
        int i = 0;
        bool sla = 0;
        for(; i < min(dva.size(), dvb.size()); i++) {
            if(dva[i] != dvb[i]) {
                cout << min(dva[i], dvb[i]) << endl;
                sla = 1;
                break;
            }
        }  
        if(!sla) {
            if(dva.size() > dvb.size()) {
                cout << dva[i] << endl;
            } else if(dva.size() < dvb.size()) {
                cout << dvb[i] << endl;
            } else {
                cout << -1 << endl;
            }
        }
    }
}
