#include<stdio.h>

int main() {

    int ay = 5;

    switch (ay) {

        case 1:
            printf("ocak");
            break;

        case 2:
            printf("subat");
            break;

        case 3:
            printf("mart");
            break;

        case 4:
            printf("nisan");
            break;

        case 5:
            printf("mayis");
            break;

        default:
            printf("bilinmeyen ay");
            break;


    }


    return 0;
}