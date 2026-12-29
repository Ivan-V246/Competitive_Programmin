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

// Obs: Nunca compensa tornar um BB em um R; 
// Sempre compensa tornar um RR em um B; Transformar todos os possíveis
// Os R restantes não importam.

signed main() { fastio
    int t; cin >> t;
    while(t--) {
        int n; string str; cin >> n >> str;
        string nova = "";
        for(int i = 0; i < n-1; i++) {
            if(str[i] == 'R' and str[i+1] == 'R') {
                nova+='B';
                i++;
            } else {
                nova+=str[i];
            }
        }
        nova += str[n-1];
        int ans = 0;
        for(auto x: nova) {
            ans += (x == 'B');
        }
        cout << ans << endl;
    }
}

