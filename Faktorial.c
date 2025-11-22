#include <stdio.h>

int main()
{
    int n, i;
    int f = 1; 
    
    printf("Masukkan Angka: "); 
    scanf("%d", &n);
    
    printf("%d! = ", n);
    
    for (i = n; i >= 1; i--) { 
        printf("%d", i);
        f = f * i; 
        
        if (i > 1) {
            printf(" x ");
        }
    }
    
    printf(" = %d\n", f); 
    
    return 0;
}