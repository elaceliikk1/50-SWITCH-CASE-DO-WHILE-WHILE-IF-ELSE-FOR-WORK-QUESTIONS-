#include <stdio.h>

int main() {
    
    int A[3] = {3,1,0},B[3] = {1,2,0};  
   
    
    for(int i=0;i<3;i++) {
        printf("%d. Mac: ", i+1);
        if(A[i] > B[i]) {
            printf("A Takimi Kazandi\n");
        }
        else {
            
            printf("B Takimi Kazandi\n");
        }
    }
   
   
    return 0;
}