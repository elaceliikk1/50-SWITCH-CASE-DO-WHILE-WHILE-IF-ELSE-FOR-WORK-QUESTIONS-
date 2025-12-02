#include<stdio.h>

int main() {
    int say1,say2,ort;

    printf("1.sayiyi giriniz:");
    scanf("%d", &say1);

    printf("2.sayiyi giriniz:");
    scanf("%d", &say2);

    ort=(say1+say2)/2;

    printf("Sayilarin ort:%d\n",ort);


    return 0;
}