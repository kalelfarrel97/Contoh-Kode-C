#include <stdio.h>
#include <string.h> 

int main() {
    char username[50], password[50];
    int percobaan = 3;
    int login_berhasil = 0;

    char username_benar[] = "admin";
    char password_benar[] = "1234";

    printf("=== PROGRAM LOGIN ===\n");

    while (percobaan > 0 && !login_berhasil) {
        printf("masukkan username: ");
        scanf("%s", username);  
        printf("masukkan password: ");
        scanf("%s", password); 

        if (strcmp(username, username_benar) == 0 && strcmp(password, password_benar) == 0) {
            login_berhasil = 1;
            printf("Selamat Datang\n");
        } else {
            percobaan--;
            if (percobaan > 0) {
                printf("Silahkan Coba Lagi! Sisa percobaan: %d\n", percobaan);
            } else {
                printf("Get Out!\n");
            }
        }
    }
 
    return 0;
}