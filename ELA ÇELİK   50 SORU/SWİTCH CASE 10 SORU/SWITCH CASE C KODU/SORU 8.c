#include<stdio.h>

int main() {

    int plaka;

    printf("plaka kodunu giriniz:");
    scanf("%d", &plaka);

    switch(plaka) {
        case 52:
            printf("ordu\n");
            break;
        
         case 69:
            printf("bayburt\n");
            break;

        case 13:
            printf("bitlis\n");
            break;

        default:
            printf("gecersiz plaka kodu girdiniz\n");
            break;
        }


        return 0;

}