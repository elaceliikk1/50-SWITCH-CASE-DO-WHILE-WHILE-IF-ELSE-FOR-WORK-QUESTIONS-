#include<stdio.h>

int main() {

    int gun = 4;

    switch (gun) {
        
        case 1:
            printf("pazartesi");
            break;

        case 2:
            printf("sali");
            break;

        case 3:
            printf("carsamba");
            break;

        case 4:
            printf("persembe");
            break;

        default:
            printf("gecersiz gün");
            break;


    }


    return 0;
}