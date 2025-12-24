#include <stdio.h>

int ucgenSayi(int n) {
    if (n == 1)
        return 1;
    return n + ucgenSayi(n - 1);
}

void yazdir(int n) {
    if (n == 0)
        return;

    yazdir(n - 1);
    printf("%d ", ucgenSayi(n));
}

int main() {
    int N = 5;

    printf("Ucgen sayilar: ");
    yazdir(N);

    return 0;
}
