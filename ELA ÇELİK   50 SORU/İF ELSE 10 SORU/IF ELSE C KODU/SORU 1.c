#include<stdio.h>

int main() {


    int yas;
    printf("yasinizi giriniz:");
    scanf("%d", &yas);

    if(yas>=18) {
        printf("kursa kayit oldunuz.\n");
   
    }

    else if(yas<0){
        printf("henuz dogmadigin icin kayit olamazsin.\n");

    }

    else if(yas == 0){
        printf("daha yeni dogdugun icin kayit olamazsin.\n");
    }

   
    else{
        printf("yasiniz tutmuyor,kayit olamazsin");
    }


    return 0;

}  