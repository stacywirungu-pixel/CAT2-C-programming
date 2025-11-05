/*
Name: Stacy Irungu
Reg.no:CT100/G/26175/25
Description:2 rows and 2 columns 
*/
#include <stdio.h>

int main(){
    int row=2;
    int cols=2;

    int scores[2][2] = {{65, 92}, {84, 72}}; 
    
    int scores2[2][2] = {{35, 70}, {59, 67}}; 

    printf("Array elements (scores):\n");

    
    for (int i = 0; i < row; i++) {
        
        
        for (int j = 0; j < cols; j++) {
            
            printf("%d\t", scores[i][j]); 
        }
        
        
        printf("\n"); 
    }

    return 0;
}
