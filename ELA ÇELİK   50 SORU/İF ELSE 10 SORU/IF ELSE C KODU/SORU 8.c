#include<stdio.h>

int main() {

    int sicaklik;

    printf("sicaklik degerini giriniz:");
    scanf("%d", &sicaklik);

    if(sicaklik>30) {
        printf("led yanar.");
    }

    else {
        printf("led yanmaz.");
    }


    return 0;
}