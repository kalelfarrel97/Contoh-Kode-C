// #include <stdio.h>
// #include <stdlib.h>

// int main () {
//     int penjualan[7];
//     int total = 0;
//     int maksimum = 0;
//     int i;

//     printf("=== PROGRAM REKAP PENJUALAN MINGGUAN ===\n");

//     printf("\n=== REKAP PENJUALAN ===\n");
//     for (i = 0; i < 7; i++) {
//         printf("Day %d : %d\n", i + 1, penjualan[i]);
//     }

//     printf("\nWeekly Sale : %d\n", total);

//     printf("Highest Sale of the Day (%d) : ", maksimum);
//     int count = 0;

//     for (i = 0; i < 7; i++) {
//         if (penjualan[i] == maksimum) {
//             if (count > 0) {
//                 printf(", ");
//             }
//             printf("Day%d", i + 1);
//             count++;
//         }
//     }
//     printf("\n");

//     return 0;
// }

#include <stdio.h>
#include <stdlib.h>

int main() {
    int penjualan[7];
    int total = 0;
    int maksimum = 0;
    int i;

    printf("=== PROGRAM REKAP PENJUALAN MINGGUAN ===\n");
    
    for (i = 0; i < 7; i++) {
        printf("Input sales day %d = ", i + 1);
        scanf("%d", &penjualan[i]);
        total += penjualan[i]; 

        if (penjualan[i] > maksimum) {
            maksimum = penjualan[i];
        }
    }

    printf("\n=== REKAP PENJUALAN ===\n");
    for (i = 0; i < 7; i++) {
        printf("Day %d : %d\n", i + 1, penjualan[i]);
    }

    printf("\nWeekly Sale : %d\n", total);

    printf("Highest Sale of the Day (%d) : ", maksimum);
    int count = 0;

    for (i = 0; i < 7; i++) {
        if (penjualan[i] == maksimum) {
            if (count > 0) {
                printf(", ");
            }
            printf("Day%d", i + 1);
            count++;
        }
    }
    printf("\n");

    return 0;
}