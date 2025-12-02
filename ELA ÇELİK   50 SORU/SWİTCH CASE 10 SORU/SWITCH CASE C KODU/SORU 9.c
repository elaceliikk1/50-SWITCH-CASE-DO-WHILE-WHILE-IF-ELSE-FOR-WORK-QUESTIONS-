#include<stdio.h>

int main() {

    int secim;

    printf("1:siparis veriniz\n2:siparisi iptal ediniz\n3:cikis yapildi:");
    scanf("%d", &secim);

    switch(secim) {

        case 1:
            printf("siparis veriniz\n");
            break;

        case 2: 
           printf("siparisi iptal ediniz\n");
           break;
           
        case 3:
            printf("cikis yapildi\n");
            break;

        default:
            printf("hatali secim yaptiniz\n");
            break;
    

    }


    return 0;
}