#include<stdio.h>

int main() {

    int sayi;

    printf("bir sayi giriniz:");
    scanf("%d", &sayi);

    if(sayi%2 == 0) {
        printf("girdiginiz sayi cifttir.");
    }

    else {
        printf("girdiginiz sayi tektir");

    }

    return 0;

}