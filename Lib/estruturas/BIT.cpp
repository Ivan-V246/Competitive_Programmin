/*
BIT (Fenwick Tree) - update e query em O(log n), construção em O(n)
Soma de prefixos com atualização. 1-indexado: posição 0 não é utilizada.

Requer: 
    int = long long (para evitar overflow)

Uso (posições de 1 a n)
    BIT ft(n);                          // tudo começa em 0

    for (int i = 1; i <= n; i++)        // carregar um array, O(n log n)
        ft.update(i, a[i]);

    ft.update(pos, val);                // soma val na posição pos
    ft.query(r);                        // soma de [1, r]
    ft.query(r) - ft.query(l-1);        // soma de [l, r]

Para trocar o valor de uma posição (e manter a[] atualizado)
    ft.update(pos, novo - a[pos]);
    a[pos] = novo;
*/

struct BIT {
    int N;
    vector<int> bit;

    BIT(){}
    BIT(int n) : N(n+1), bit(n+1){}

    // Soma val na posição pos (pos >= 1)
    void update(int pos, int val){
        for(; pos < N; pos += pos&(-pos))
            bit[pos] += val;
    }

    // Retorna a soma do prefixo [1, pos]
    int query(int pos){
        int sum = 0;
        for(; pos > 0; pos -= pos&(-pos))
            sum += bit[pos];
        return sum;
    }
};
