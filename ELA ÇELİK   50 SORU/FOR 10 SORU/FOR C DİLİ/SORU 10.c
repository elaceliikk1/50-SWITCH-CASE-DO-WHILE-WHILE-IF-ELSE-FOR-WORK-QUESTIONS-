#include <stdio.h>

int main() {
    int sayi;
    int bolenSayisi = 0;

    printf("Bir sayi girin: ");
    scanf("%d", &sayi);

    
    for (int i = 1; i <= sayi; i++) {
        
        if (sayi % i == 0) {
            bolenSayisi++;
        }
    }


    if (bolenSayisi == 2) {
        printf("Evet, bu bir asal sayidir.");
    } else {
        printf("Hayir, asal degildir.");
    }

   
   
   
    return 0;
}