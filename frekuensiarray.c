#include <stdio.h>
#include <stdlib.h>

int main() {
    
    int array[10];
    int frekuensi[10] = {0}; 
    int i;

    printf("Insert Your 10 Arrays from 0-9: \n");
    for (i = 0; i < 10; i++) {
        printf("Number %d: ", i + 1);
        scanf("%d", &array[i]);

        if (array[i] < 0 || array[i] > 9) {
            printf("You Wrong\n"); 
            i--;
            continue;
        }
    }


    for (i = 0; i < 10; i++) {
        frekuensi[array[i]]++; 
    }

    printf("\nFrekuensi: \n");
    for (i = 0; i < 10; i++) {
        if (frekuensi[i] > 0) {
            printf("%d = %d\n", i, frekuensi[i]);
        }
    }
        
    return 0;  
}