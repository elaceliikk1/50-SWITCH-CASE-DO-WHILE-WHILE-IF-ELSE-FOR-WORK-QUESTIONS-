#include<stdio.h>

int main() {

    int tur;

    printf("kargo turunu seciniz (1:normal, 2:hizli, 3:express):");
    scanf("%d", &tur);

    switch(tur) {
       
        case 1:
            printf("ücret:35 TL\n");
            break;

        case 2:
            printf("ücret:52 TL\n");
            break;

        case 3:
            printf("ucret:67 TL\n");
            break;

        default:
            printf("gecersiz tur sectiniz\n");
            break;


    }


    return 0;
}