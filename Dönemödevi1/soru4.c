#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void Sifreleme(char Sifrelenecekmesaj[], int Anahtardeger2);
void Sifrecozme(char Sifrelimesaj[], int Anahtardeger1);

char Sifrelimesaj[200], Sifrelenecekmesaj[200];
int Anahtardeger1, Anahtardeger2, i;

int main()
{

    int secenek;

    do
    {
        printf("yapicaginiz islemi seciniz\n");
        printf("sifreleme icin ->1\n");
        printf("sifre cozme islemi icin ->2\n");
        printf("-1 yazarak programdan cikabilirsiniz\n");
        scanf("%d", &secenek);

        if (secenek != 1 && secenek != 2 && secenek != -1)
        {
            printf(" 1,2 veya -1 girmeniz gerekiyor\n");
            continue;
        }
        else
        {
            if (secenek == 1)
            {
                getchar();
                Sifreleme(Sifrelenecekmesaj, Anahtardeger2);
                getchar();
            }
            else if (secenek == 2)
            {
                getchar();
                Sifrecozme(Sifrelimesaj, Anahtardeger1);
                getchar();
            }
        }
    } while (secenek != -1);
    system("pause");
    return 0;
}
void Sifreleme(char Sifrelenecekmesaj[], int Anahtardeger2)
{
    printf("\nSifrelemek istediginiz mesaji giriniz");
    gets(Sifrelenecekmesaj);
    printf("\nEnektar degerini giriniz");
    scanf("%d", &Anahtardeger2);
    for (i = 0; i < strlen(Sifrelenecekmesaj); i++)
    {
        if (Sifrelenecekmesaj[i] >= 'a' && Sifrelenecekmesaj[i] <= 'z')
        {
            Sifrelenecekmesaj[i] = (Sifrelenecekmesaj[i] - 'a' + Anahtardeger2) % 26 + 'a';
        }
        else if (Sifrelenecekmesaj[i] >= 'A' && Sifrelenecekmesaj[i] <= 'Z')
        {
            Sifrelenecekmesaj[i] = (Sifrelenecekmesaj[i] - 'A' + Anahtardeger2) % 26 + 'A';
        }
    }
    for (i = 0; i < strlen(Sifrelenecekmesaj); i++)
    {
        printf("%c", Sifrelenecekmesaj[i]);
    }
    printf("\n\n");
}

void Sifrecozme(char Sifrelimesaj[], int Anahtardeger1)
{
    printf("\nSifreli mesaji giriniz");
    gets(Sifrelimesaj);
    printf("\nEnektar degerini giriniz");
    scanf("%d", &Anahtardeger1);
    for (i = 0; i < strlen(Sifrelimesaj); i++)
    {
        if (Sifrelimesaj[i] >= 'a' && Sifrelimesaj[i] <= 'z')
        {
            Sifrelimesaj[i] = ((Sifrelimesaj[i] - 'a' - Anahtardeger1) + 26) % 26 + 'a';
        }
        else if (Sifrelimesaj[i] >= 'A' && Sifrelimesaj[i] <= 'Z')
        {
            Sifrelimesaj[i] = ((Sifrelimesaj[i] - 'A' - Anahtardeger1) + 26) % 26 + 'A';
        }
    }
    for (i = 0; i < strlen(Sifrelimesaj); i++)
    {
        printf("%c", Sifrelimesaj[i]);
    }
    printf("\n\n");
}