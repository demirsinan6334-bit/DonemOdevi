#include <stdio.h>

#define SATIR 6
#define SUTUN 6

int labirent[SATIR][SUTUN] = {
    {1, 0, 1, 1, 1, 1 },
    {1, 1, 1, 0, 1, 1 },
    {0, 0, 1, 0, 1, 1 },
    {1, 1, 1, 1, 0, 1 },
    {0, 0, 0, 1, 1, 1 },
    {1, 1, 1, 0, 1, 1 }
};

int cozum[SATIR][SUTUN] = {0};

int gecerlimi(int x, int y) {
    return (x >= 0 && x < SATIR &&
            y >= 0 && y < SUTUN &&
            labirent[x][y] == 1);
}

int yonbulma(int x, int y, int sonX, int sonY) {
    if (x == sonX && y == sonY) {
        cozum[x][y] = 1;
        return 1;
    }

    if (gecerlimi(x, y)) {
        cozum[x][y] = 1;
        labirent[x][y] = 0; // tekrar ziyaret edilmesin

        // Sağ
        if (yonbulma(x, y + 1, sonX, sonY)) return 1;
        // Aşağı
        if (yonbulma(x + 1, y, sonX, sonY)) return 1;
        // Sol
        if (yonbulma(x, y - 1, sonX, sonY)) return 1;
        // Yukarı
        if (yonbulma(x - 1, y, sonX, sonY)) return 1;

        cozum[x][y] = 0; // geri dön
    }
    return 0;
}
// Baslangic="B",Son="S",gecilebilir yol="1",Bulunan yol="*"
void yolyazma(int baslangicX, int baslangicY, int sonX, int sonY) {
    for (int i = 0; i < SATIR; i++) {
        for (int j = 0; j < SUTUN; j++) {
            if (i == baslangicX && j == baslangicY)
                printf("B ");
            else if (i == sonX && j == sonY)
                printf("S ");
            else if (cozum[i][j] == 1)
                printf("* ");
            else
                printf("%d ", labirent[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int baslangicX = 0, baslangicY = 0;
    int sonX = 5, sonY = 5;

    if (!gecerlimi(baslangicX, baslangicY) || !gecerlimi(sonX, sonY)) {
        printf("Labirent gecersiz! Baslangic veya cikis kapali.\n");
        return 0;
    }

    if (yonbulma(baslangicX, baslangicY, sonX, sonY)) {
        printf("Cikis yolu bulundu:\n\n");
        yolyazma(baslangicX, baslangicY, sonX, sonY);
    } else {
        printf("Cikis yolu bulunamadi.\n");
    }

    return 0;
}
