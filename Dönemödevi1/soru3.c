#include <stdio.h>


int unluMu(char karakter) {
    if (karakter == 'a' || karakter == 'e' || karakter == 'i' || karakter == 'o' || karakter == 'u')
        return 1;
    else
        return 0;
}

int asalMi(int sayi) {
    int i;

    if (sayi < 2)
        return 0;

    for (i = 2; i <= sayi / 2; i++) {
        if (sayi % i == 0)
            return 0;  
    }

    return 1;  
}

int main() {

    char harf1, harf2, harf3;

    int toplam;

    int sayac = 0;

    for (harf1 = 'a'; harf1 <= 'z'; harf1++) {

        for (harf2 = 'a'; harf2 <= 'z'; harf2++) {

            if (unluMu(harf1) != unluMu(harf2)) {

                harf3 = harf1;

                toplam = harf1 + harf2 + harf3;

                if (asalMi(toplam)) {

                    printf("%c%c%c\n", harf1, harf2, harf3);

                    sayac++;
                }
            }
        }
    }
    printf("\nToplam gecerli isim sayisi: %d\n", sayac);
    return 0;
}