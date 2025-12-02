#include<stdio.h>

int main() {

    int not1,not2,not3,ort;

    printf("1.notu giriniz:");
    scanf("%d", &not1);

    printf("2.notu giriniz:");
    scanf("%d", &not2);

    printf("3.notu giriniz:");
    scanf("%d", &not3);

    ort=(not1+not2+not3) / 3;

    printf("ortalama notunu giriniz:%d\n",ort);

    if(ort>50) {
        printf("Tebrikler sinifi gectiniz.\n");
    
     }

     else if(ort==50) {
        printf("sinifi sinirda gectiniz.\n");

     }
       
     else if(ort<50) {
        printf("sinifta kaldiniz.\n");
    
     }

     else {
        printf("hatali not giridiniz.\n");

     }


     return 0;
}