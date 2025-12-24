#include <stdio.h>

int main() {
    int ciro[12] = {4,8,10,9,3,1,5,3,9,7,3,6};
    int i, j;
    int max = ciro[0];

    for (i = 1; i < 12; i++) {
        if (ciro[i] > max) {
            max = ciro[i];
        }
    }

    printf("Aylik Ciro Dikey Bar Grafigi\n\n");

    for (i = max; i > 0; i--) {
        for (j = 0; j < 12; j++) {
            if (ciro[j] >= i)
                printf(" * ");
            else
                printf("   ");
        }
        printf("\n");
    }

    for (i = 0; i < 12; i++) {
        printf("%2d.", i + 1);
    }
    printf("\n");

    return 0;
}
