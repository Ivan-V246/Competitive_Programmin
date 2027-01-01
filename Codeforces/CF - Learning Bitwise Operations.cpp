#include <algorithm>
#include <bits/stdc++.h>
#include <iterator>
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

// Divisão e Conquista por bit
// O bit pode não ser contado em duas opções: Quando nenhum dos elementos tem ele ou quando todos tem;
// Um bit significativo sempre vai custar mais que a soma dos menos, prioriza se livrar dos maiores;
// Começa com a lista toda, e separa em quem tem o bit ligado e quem não tem. 
// Se é obrigado a usar independente da escolha, só deixa ligado e segue.
// Se consegue desligar, desliga, pegando o mínimo das possibilidades e seguindo com a lista específica.

signed main() {
    int t; cin >> t;
    while(t--) {
        int n, k; cin >> n >> k;
        vi lista(n);
        for(auto &x : lista) cin >> x;

        function <int(vi, int)> solve = [&](vi lista, int bit) -> int {
            if(bit == -1) return 0;

            vi zero, one;
            for(auto x : lista) {
                if( (x | (1 << bit)) == x) {
                    one.emplace_back(x);
                } else {
                    zero.emplace_back(x);
                }
            }

            if(zero.size() < k and one.size() < k) {
                return (solve(lista, bit-1) | (1 << bit));
            }

            int ans = INF;
            if(one.size() >= k) ans = min(ans, solve(one, bit-1));
            if(zero.size() >= k) ans = min(ans, solve(zero, bit-1));
            return ans;
        };

        cout << solve(lista, 19) << endl;
    }
}
