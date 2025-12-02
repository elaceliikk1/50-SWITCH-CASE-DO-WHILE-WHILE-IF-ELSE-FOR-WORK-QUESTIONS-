#include<stdio.h>

int main() {

    char not;

    printf("not harflerini giriniz (A-B-C-D-F):");
    scanf("%C", &not);

    switch(not) {

        case 'A':
            printf("cok iyi.\n");
            break;

        case 'B':
            printf("iyi.\n");
            break;

        case 'C':
            printf("orta.\n");
            break;

        case 'D':
            printf("gectin ama daha iyi olabilirdin.\n");
            break;

        case 'F':
            printf("kaldin.\n");
            break;

        default:
            printf("gecersiz bir not giriniz.\n");
            break;

    }


    return 0;
}