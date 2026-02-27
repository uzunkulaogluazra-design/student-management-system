#include <stdio.h>

float ortalamaHesapla(int vize, int final) {
    return vize * 0.4 + final * 0.6;
}

char harfNotu(float ortalama) {
    if (ortalama >= 85) return 'A';
    else if (ortalama >= 70) return 'B';
    else if (ortalama >= 60) return 'C';
    else if (ortalama >= 50) return 'D';
    else return 'F';
}

int main() {
    int n;
    printf("Kac ogrenci var: ");
    scanf("%d", &n);

    char isim[50];
    int vize, final;
    float ortalama;

    int gecen = 0, kalan = 0;
    float enYuksek = 0;

    for(int i = 0; i < n; i++) {
        printf("\n%d. ogrenci\n", i+1);

        printf("Isim: ");
        scanf("%s", isim);

        printf("Vize: ");
        scanf("%d", &vize);

        printf("Final: ");
        scanf("%d", &final);

        ortalama = ortalamaHesapla(vize, final);
        char harf = harfNotu(ortalama);

        printf("Ortalama: %.2f - Harf Notu: %c\n", ortalama, harf);

        if(ortalama >= 50)
            gecen++;
        else
            kalan++;

        if(ortalama > enYuksek)
            enYuksek = ortalama;
    }

    printf("\nToplam Gecen: %d\n", gecen);
    printf("Toplam Kalan: %d\n", kalan);
    printf("En Yuksek Ortalama: %.2f\n", enYuksek);

    return 0;
}
 
