#include<stdio.h>

int main() {

    int sure;

    printf("sureyi giriniz:");
    scanf("%d", &sure);
    
    if(sure<3){
        printf("park ücreti=sure*3 TL\n");

    }

    else if(sure<7) {
        printf("park ucreti=sure*4 TL\n");

    }

    else if(sure<12) {
        printf("park ucreti=sure*5 TL\n");

    }

   else {
        printf("park ucreti=sure*6 TL\n");


    }


   return 0;
}