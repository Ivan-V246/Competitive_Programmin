#include <algorithm>
#include <bits/stdc++.h>
#include <memory>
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
const int MAXN = 2e5+5;
const int MAXLG = 20;
const int MOD = 1e9+7;

// Obs: Todo número x converge pra primeira potência de 2 maior que x; Ex: 100 -> 104 -> 112 -> 128;
// A diferença te diz como avançar; Ex: 128 - 100 = 28 = 11100 -> + 4 + 8 + 16
// Primeiro agrupa todos os sapos em potências de 2, guardando os sapos na pos 2^i em sapos[i];
// Após isso, cada sapo vai pra próxima potência de 2, até reunir todos os excedentes em 2^30; Aí é só uma combinatória.

signed main() { fastio
    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        map <int, bool> vis; 
        map <int, int> pos;
        for(int i = 0; i < n; i++) {
            int a; cin >> a;
            pos[a]++;
            // vis[a] = 1;
        }
 
        function <pii(int)> bits = [&](int val) -> pii {
 
            pii ans;
            for(int i = 0; i < 31; i++) {
                if((val | (1 << i)) == val) {
                    ans.f++;
                    ans.s = i;
                }
            }
            return ans;
        };
        
        vi pot;
        function <int(int)> bb = [&](int num) -> int {
            int l = 0, r = pot.size()-1;
            int sla = 0;
            while(l <= r) {
                int mid = l + ((r-l)/2);
                if(num%pot[mid] == 0) {
                    sla = pot[mid];
                    l = mid+1;
                } else {
                    r = mid-1;
                }
            }
            return sla;
        };
 
        int resp = 0;
        vi sapos(31);    
        for(int i = 1; i <= (1LL << 32); i <<= 1) {
            pot.emplace_back(i);
        }
        
        vector<pii> novo;
        for(auto [x, y] : pos) {
            novo.emplace_back(x, y);
        }
        reverse(ALL(novo));
        
        for(auto [x, y] : novo) {
            int val = x;
            int quant = y;
            while(1) {
                int div = bb(val);
                if(div == val) {
                    vis[val] = 1;
                    sapos[bits(val).s] += quant;
                    break;
                }
                if(!vis[val]) {
                    vis[val] = 1;
                    quant--;
                    
                }
                if(quant == 0) break;
                val += div;
                resp += quant;
                
            }
        }
        // for(int i = 0; i < 10; i++) {
        //     cout << sapos[i] << " ";
        // }
        // cout << endl;
        // cout << resp << endl;
        int acu = 0;
        for(int i = 0; i < 31; i++) {
            if(sapos[i] == 0 and acu > 0) {
                acu--;
                sapos[i]++;
            } else if(sapos[i] > 1) {
                acu+=sapos[i]-1;
            }
            resp += acu;
        }
        resp += (acu * (acu-1))/2;
        cout << resp << endl;
    }
}
