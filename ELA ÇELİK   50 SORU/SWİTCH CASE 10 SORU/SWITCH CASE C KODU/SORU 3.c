#include<stdio.h>

int main() {

    int sayi1,sayi2;
    char operator;

    printf("yapmak istediginiz islemin isaretlerini giriniz (+,-,*./):");
    scanf("%c", &operator);

    printf("iki sayiyi giriniz:\n");
    scanf("%d %d", &sayi1, &sayi2);
    
    
    switch(operator) {

        case '+':
            printf("sonuc: %d\n", sayi1+sayi2);
            break;

        case '-':
            printf("sonuc: %d\n", sayi1-sayi2);
            break;
        
        case '*':
            printf("sonuc: %d\n", sayi1*sayi2);
            break;

        case '/':
            printf("sonuc: %d\n", sayi1/sayi2);
            break;

        default:
            printf("gecersiz islem isarei girdiniz.\n");
            break;
    }


    return 0;


}