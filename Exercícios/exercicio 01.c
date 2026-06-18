Exercício 1

int soma_numeros(int n) {
    int soma = 0; //1 vez, c1
    for (int i = 1; i <= n; i++) { // n vezes, c2*n
        soma += i; // n vezes, c3*n
    }
return soma; // 1 vez, c4
}

T(n)= C1+C2*n+C3*n+C4
T(n)= (C2+C3)*n+(C1+C4)
T(n)= an+b : Linear
T(n)= O(n) Linear

Exercício 2:

Algoritmo A:
void algoritmo_a(int n) { // 1 vez, c1
    for (int i = 0; i < n; i++) { //n vezes, c2
        for (int j = 0; j < n; j++) { // n*n, c3
        printf("%d, %d\n", i, j); // n*n, c4
        }
    }
}

T(n) = c1 + c2*n + c3*n^2 + c4*n^2
T(n) = a + bn + cn^2
T(n) = cn^2
T(n) = n^2

O(n^2)

Espaço:
i = constante
j = constante

O(1) -> Complexidade espacial constante



Algoritmo B:
void algoritmo_b(int n) {
    for (int i = 0; i < n; i++) {
    printf("%d\n", i);
    }
    for (int j = 0; j < n; j++) {
    printf("%d\n", j);
    }
}
T(n) = c1 + c2*n + c3*n + c4*n + c5*n
T(n) = a + bn  :. Linear
T(n) = bn
T(n) = n
O(n)

Espaço:
i = constante
j = constante

O(1) -> Complexidade espacial constante

> Comparação:
O(n) < O(n^2)

O algoritmo B é mais eficiente pois cresce linearnamente, executando menos operações enquanto o valor de n aumenta.


Exercício 3:
int soma(int arr[], int n) { // 1 vez, c1
    int soma = 0;// 1 vez, c2

    for (int i = 0; i < n; i++) { // n vezes, c3
        soma += arr[i];// n vezes, c4
    }

    return soma;// 1 vez, c5
}

Tempo:

T(n) = c1 + c2 + c3*n + c4*n + c5
T(n) = a + bn
O(n)

Espaço:
soma = constante
i = constante
O(1) -> Complexidade espacial constante

Exercício 4:
int busca_linear(int arr[], int n, int x) { // 1 vez, c1

    for (int i = 0; i < n; i++) {// n vezes, c2

        if (arr[i] == x) {// n vezes, c3
            return i;// 1 vez, c4
        }

    }

    return -1;// 1 vez, c5
}

T(n) = c1 + c2*n + c3*n + c4 + c5
T(n) = a + bn
T(n) = bn
T(n) = n
O(n)

Espaço:
i = constante
O(1) -> Complexidade espacial constante

Busca binária:
O(log n)
Comparação:
O(log n) < O(n)
A busca binária é mais eficiente

Exercício 5:
void selection_sort(int arr[], int n) { // 1 vez, c1

    int i, j, min_idx; // 1 vez, c2

    for (i = 0; i < n-1; i++) {// n vezes, c3

        min_idx = i; // n vezes, c4

        for (j = i+1; j < n; j++) {// n^2 vezes, c5

            if (arr[j] < arr[min_idx]) { // n^2 vezes, c6
                min_idx = j;// n^2 vezes, c7
            }

        }

        int temp = arr[min_idx];// n vezes, c8
        arr[min_idx] = arr[i];// n vezes, c9
        arr[i] = temp;// n vezes, c10
    }
}

T(n) = c1 + c2 + c3*n + c4*n + c5*n^2 + c6*n^2 + c7*n^2
T(n) = a + bn + cn^2
T(n) = cn^2
T(n) = n^2
O(n^2) 

Espaço:
i, j, min_idx, temp = constantes
O(1) -> Complexidade espacial constante

Exemplos de algoritmos mais eficientes:
Merge Sort -> O(n log n)
Quick Sort -> O(n log n)