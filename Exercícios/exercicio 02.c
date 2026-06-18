//complexicade tempo:
//complexidade espaço;

int soma_numeros(int n) {
    int soma = 0; //1 vez, c1
    for (int i = 1; i <= n; i++) { // n vezes, c2*n
        soma += i; // n vezes, c3*n
    }
return soma; // 1 vez, c4
}

//T(n) = c1  c2*n + c3*n + c4
//T(n) = {c2+c3}n + c4 + c1
//T(n) = a + bn :. Linear
// 1. Remover termos constantes:
// T(n) = bn
// 2. Remover constantes multiplicativas:
// T(n) = n
// O(n) //Complexidade de tempo linear

//Complexidade de espaço
int soma_numeros(int n) {
int soma = 0; //4 bytes, c1
for (int i = 1; i <= n; i++) { // 4 bytes, c2
soma += i;
}
return soma;
}
//S(n) = S_v + S_c
//S(n) = c1 + c2
S (n) = 1;
O(1);