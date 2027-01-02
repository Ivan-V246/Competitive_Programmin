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

// Contabiliza as letras que formam a string original;
// Passa pelas permutações da original, e gera a na base b;
// Se alguma tem um zero a esquerda ou se tem uma contagem diferente de letras, não contabiliza;

signed main() { fastio
    string str; int n; cin >> str >> n;
    sort(ALL(str));

    vi cont(11, 0);
    for(auto x : str) {
        cont[x - '0']++;
    }

    function <string(string, int)> base_b = [&](string ori, int b) -> string {
        int v = 0;
        for(int i = ori.size()-1, mul = 1; i >= 0; i--, mul*=10) {
            v += mul * (ori[i] - '0');
        }
        string resp = "";
        while(v > 0) {
            resp += '0'+(v%b);
            v /= b;
        }
        reverse(ALL(resp));
        return resp;
    };

    vector<string> res;
    do {
        if(str[0] == '0') continue;
        string ans = base_b(str, n);
        if(ans[0] == '0') continue;
        vi cont2(11, 0);
        for(auto x : ans) cont2[x - '0']++;

        bool flag = 1;
        for(int i = 0; i < 10; i++) {
            if(cont[i] != cont2[i]) {
                flag = 0;
            }
        }
        if(flag) {
            res.emplace_back(str);
        }
    } while(next_permutation(ALL(str)));
    sort(ALL(res));
    for(auto x : res) {
        cout << x << endl;
    }
}
