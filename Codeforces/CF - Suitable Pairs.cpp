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

struct BIT {
	vector<int> bit;
	int N;
 
	BIT(){}
	BIT(int n) : N(n+1), bit(n+1){}
 
	void update(int pos, int val){
		for(; pos < N; pos += pos&(-pos))
			bit[pos] += val;
	}
 
	int query(int pos){
		int sum = 0;
		for(; pos > 0; pos -= pos&(-pos))
			sum += bit[pos];
		return sum;
	}
};
 
signed main() { op
    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        BIT bt(n);
        vi lista(n);
        for(auto &x : lista) cin >> x;
        map <int, int> mapa;
        vi prox(n);
        for(int i = n-1; i >= 0; i--) {
            if(mapa.count(lista[i]) == 0) {
                prox[i] = -1;
            } else {
                prox[i] = mapa[lista[i]];
            }
            mapa[lista[i]] = i;
        }
        int ans = 0;
        for(int i = n-1; i >= 0; i--) {
            if(prox[i] == -1) {
                continue;
            } else {
                int res = bt.query(prox[i]) - bt.query(i);
                if(res == 0) ans++;
                if(prox[prox[i]] != -1) {
                    res = bt.query(prox[prox[i]]) - bt.query(i);
                    if(res == 0) ans++;
                }
                bt.update(prox[i]+1, 1);
            }
        }
        cout << ans << endl;
    }
}
