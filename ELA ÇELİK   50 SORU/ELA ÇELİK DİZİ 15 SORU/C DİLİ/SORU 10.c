#include <stdio.h>

int main() {
    
    int notlar[4] = {10,20,30,40};
    for(int i=0; i<4; i++) {
       
        switch(notlar[i]) {
           
            case 40: 
            printf("cok iyi\n");
            break;
           
            case 30:
            printf("Orta\n");
            break;
           
            case 20:
            printf("kotu\n");
            break;
           
            default:
            printf("diger\n");
            break;
        }
    }
   
   
    return 0;
}