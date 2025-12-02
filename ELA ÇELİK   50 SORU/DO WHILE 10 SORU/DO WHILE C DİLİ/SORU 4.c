#include<stdio.h>

int main() {

    int secim;

    do {
        printf("menu:\n1=salata\n2=corba\n3=ana yemek\n4=tatli\n5=cikis\nsecim:");
        scanf("%d", &secim);
    }
    while(secim!=5);
        printf("menuden cikiliyor.");


        return 0;

}