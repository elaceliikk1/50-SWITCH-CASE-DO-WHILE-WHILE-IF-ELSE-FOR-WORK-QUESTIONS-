#include<stdio.h>

int main() {

    int sayi;
    
    do {
        printf("1-15 arasinda sayi giriniz:");
        scanf("%d", &sayi);
    }
    while(sayi < 1 || sayi > 15);
        printf("girdiginiz sayi gecerli: %d", sayi);


        return 0;

}