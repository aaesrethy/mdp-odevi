#include <stdio.h>
#include <stdlib.h>

int ilk_sayi;
int ikinci_sayi;
int toplam_sonuc;
int fark_sonuc;
int carpim_sonuc;
int bolum_sonuc;
int alinan_sayi;
char harf1;
int say;
int i;
int not1, not2, not3, not4;
int toplam;
float ort;
int x = 1;
int a, b, c;
int gecici;

int main()
{

    //1. soru
    printf("ILK SORU \n");
    printf("ilk sayiyi girin \n");
    scanf("%d", &ilk_sayi);
    printf("ikinci sayiyi girin \n");
    scanf("%d", &ikinci_sayi);

    toplam_sonuc = ilk_sayi + ikinci_sayi;
    fark_sonuc = ilk_sayi - ikinci_sayi;
    carpim_sonuc = ilk_sayi * ikinci_sayi;
    bolum_sonuc = ilk_sayi / ikinci_sayi;

    printf("sayilarin toplami: %d \n", toplam_sonuc);
    printf("sayilarin farki: %d \n", fark_sonuc);
    printf("sayilarin carpimi: %d \n", carpim_sonuc);
    printf("sayilarin bolumu: %d \n", bolum_sonuc);

    //2. soru

    printf("IKINCI SORU \n");
    printf("lutfen bir sayi giriniz \n");
    scanf("%d",&alinan_sayi);

    if (alinan_sayi > 0){
        printf("pozitif \n");
    }

    else if (alinan_sayi < 0){
        printf("negatif \n");
    }

    else{
        printf("sifir");
    }

    //3. soru

    printf("UCUNCU SORU \n");

    printf("lutfen bir harf girin \n");

    scanf(" %c", &harf1);

    if (harf1 == 'A'){
        printf("sesli harf \n");
    }

    else if(harf1 == 'a'){
        printf("sesli harf \n");
    }

    else if(harf1 == 'E'){
        printf("sesli harf \n");
    }

    else if(harf1 == 'e'){
        printf("sesli harf \n");
    }

    else if(harf1 == 'I'){
        printf("sesli harf \n");
    }

    else if(harf1 == 'i'){
        printf("sesli harf \n");
    }

    else if(harf1 == 'O'){
        printf("sesli harf \n");
    }

    else if(harf1 == 'o'){
        printf("sesli harf \n");
    }

    else if(harf1 == 'U'){
        printf("sesli harf \n");
    }

    else if(harf1 == 'u'){
        printf("sesli harf \n");
    }

    else{
        printf("sessiz harf \n");
    }

    //4. soru

    printf("DORDUNCU SORU \n");

    printf("lutfen bir sayi giriniz \n");
    scanf("%d", &say);

    for(i = 1; i <= say; i++){

        if (i > 50){
            break;
        }

        else if (i%3 == 0){
            continue;
        }

        else{
            printf("%d \n", i);
            }

    }
        //5. soru

        printf("BESINCI SORU \n");

        while(x <= 5){
            printf("%d. ogrencinin 4 notunu girin (0-100 arasi):\n", x);

        scanf("%d", &not1);
        if (not1 < 0 || not1 > 100) {
            printf("gecersiz not\n");
            continue;
        }

        scanf("%d", &not2);
        if (not2 < 0 || not2 > 100) {
            printf("gecersiz not\n");
            continue;
        }

        scanf("%d", &not3);
        if (not3 < 0 || not3 > 100) {
            printf("gecersiz not\n");
            continue;
        }

        scanf("%d", &not4);
        if (not4 < 0 || not4 > 100) {
            printf("gecersiz not\n");
            continue;
        }

        toplam = not1 + not2 + not3 + not4;
        ort = toplam / 4.0;

        printf("%d. ogrencinin ortalamasi: %.2f\n", x, ort);

        if (ort >= 50) {
            printf("gecti\n");
        } else {
            printf("kaldi\n");
        }

        x++;
        }

        // 6. soru

        printf("ALTINCI SORU \n");

         printf("3 sayi girin:\n");
    scanf("%d %d %d", &a, &b, &c);

    if (a > b) {
        gecici = a;
        a = b;
        b = gecici;
    }

    if (a > c) {
        gecici = a;
        a = c;
        c = gecici;
    }

    if (b > c) {
        gecici = b;
        b = c;
        c = gecici;
    }

    printf("kucukten buyuge siralama: %d %d %d\n", a, b, c);


    }
