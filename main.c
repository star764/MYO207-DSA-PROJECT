// isin soyismi:Ferhat karakartal
// Öğrenci Numaras:2420161134
// https://www.btkakademi.gov.tr/portal/certificate/validate?certificateId=eK1hO4dxgM

#include <stdio.h>

// Baloncuk Siralama
void baloncukSirala(int dizi[], int n) {
    int i, j, temp;

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (dizi[j] > dizi[j + 1]) {
                temp = dizi[j];
                dizi[j] = dizi[j + 1];
                dizi[j + 1] = temp;
            }
        }
    }
}

// Ikili Arama
int ikiliArama(int dizi[], int n, int aranan) {
    int bas = 0;
    int son = n - 1;
    int orta;

    while (bas <= son) {
        orta = (bas + son) / 2;

        if (dizi[orta] == aranan)
            return orta;
        else if (aranan > dizi[orta])
            bas = orta + 1;
        else
            son = orta - 1;
    }

    return -1;
}

int main() {
    int dizi[] = {21, 13, 9, 12, 4};
    int boyut = sizeof(dizi) / sizeof(dizi[0]);
    int aranan;
    int sonuc;
    int i;

    // Dizi siralanir
    baloncukSirala(dizi, boyut);

    printf("Siralanmis dizi:\n");
    for (i = 0; i < boyut; i++) {
        printf("%d ", dizi[i]);
    }

    printf("\nAranacak sayiyi giriniz: ");
    scanf("%d", &aranan);

    sonuc = ikiliArama(dizi, boyut, aranan);

    if (sonuc != -1)
        printf("Sayi %d. indiste bulundu.\n", sonuc);
    else
        printf("Sayi dizide bulunamadi.\n");

    return 0;
}
