#include<stdio.h>

int main() {

    char harf;
    
    printf("harfleri giriniz:");
    scanf("%c", &harf);

    switch(harf) {

        case 'a':
            printf("sesli harf\n");
            break;
        case 'e':
            printf("sesli harf\n");
            break;
    default:
           printf("sessiz harf\n");
           break;

    }


    return 0;
    
}