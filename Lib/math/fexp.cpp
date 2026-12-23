/*
Fexp (Exponenciação Rápida Modular) - O(log p)
Calcula (b^p) % MOD.

Requer: 
    MOD
    int = long long

Uso
    fexp(b, p);                      // b: base | p: expoente (>= 0)
    fexp(a, MOD-2);                  // Inverso modular de a

Observações
    - O inverso só vale se MOD for primo e a não for múltiplo de MOD
    - MOD deve ser no máximo ~3e9, senão as multiplicações estouram
    - Se b for negativo, o resultado pode ser negativo
*/

int fexp(int b, int p){
    int ans = 1;
    b %= MOD;
    while(p){
        if(p & 1) ans = ans * b % MOD;
        b = b * b % MOD;
        p >>= 1;
    }
    return ans;
}
