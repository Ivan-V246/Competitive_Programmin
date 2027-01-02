#include <bits/stdc++.h>
#include <queue>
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

// Mantém a soma atual, a quantidade de zeros e o valores originais numa priority_queue
// Se vem um número positivo, a soma atual aumenta em x*n
// Se vem um negativo, desconta os zeros (que oscilam junto com os valores, sempre nivelando) e vê quem vira zero entre os que não eram; Por fim desconta x*quantidade que não virou zero.

signed main() { fastio
    int n; cin >> n;
    priority_queue<int, vector<int>, greater<int>> fila;
    int soma = 0;
    for(int i = 0; i < n; i++) {int a; cin >> a; fila.emplace(a); soma += a; }

    int zeros = 0;
    int v = 0;
    int s = 0;
    int v2 = 0;
    int q; cin >> q;
    while(q--) {
        int x; cin >> x;
        if(x >= 0) {
            soma += x*n;
            v+= x;
            v2 += x;
        } else {
            v += x;
            if(-x > v2) {
                soma -= zeros*v2;
            } else {
                soma += zeros*x;
            }
            v2 += x;
            v2 = max(v2, 0LL);
            while(fila.size()) {
                if(fila.top() + v <= 0) {
                    zeros++;
                    soma -= fila.top();
                    soma -= v - x;
                    fila.pop();
                } else {
                    break;
                }
            }
            soma += fila.size()*x;
        }
        cout << soma << endl;
    }
}
