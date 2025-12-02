#include <stdio.h>

int main() {

    int yas;

    printf("Yas giriniz:");
    scanf("%d", &yas);

    while(yas<18) {
        printf("Yas uygun degil.Tekrar yas giriniz:");
        scanf("%d", &yas);
    }

    printf("Giris kabul edildi.");



    return 0;
}
