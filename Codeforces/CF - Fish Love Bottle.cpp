#include <bits/stdc++.h>
#include <cwchar>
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

// Obs: Não existe motivo pro jogador dar mais do que o necessário, li.
// A cada jogada do jogador com n moedas ele perde li+1 moedas, indo pra n - li+1;
// A cada jogada do oponente ele recebe lj se o outro jogador puder jogar, indo pra n - (li + 1) + lj;
//
// Se alguém não puder jogar de início, ele perde;
// Senão, comparar os li e lj pra definir que vai se esgotar primeiro.

signed main() { fastio
    int t; cin >> t;
    while(t--) {
        int n, m, l1, r1, l2, r2; cin >> n >> m >> l1 >> r1 >> l2 >> r2;
        int minimo = l1+1;
        if(n < minimo) {
            cout << "Cat" << endl;
            continue;
        }
        m += l1;
        minimo = l2+1;
        if(m < minimo) {
            cout << "Fish" << endl;
            continue;
        }
        if(l1 == l2) {
            if(n == m or n < m) {
                cout << "Cat" << endl;
            } else {
                cout << "Fish" << endl;
            }
            continue;
        } else if(l1 < l2) {
            cout << "Fish" << endl;
        } else {
            cout << "Cat" << endl;
        }
    }
}
