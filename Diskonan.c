#include <stdio.h>

int main()
{
	int hargaasli, hargadiskon, hasil;

	printf("Harga Asli: ");
	scanf("%d", &hargaasli);

	if (hargaasli >= 500000) {
		printf("Diskon 20 Persen");
		hargadiskon = hargaasli * 0.2;
		hasil = hargaasli - hargadiskon;
	} else if (hargaasli >= 100000) {
		printf("Diskon 10 Persen");
		hargadiskon = hargaasli * 0.1;
		hasil = hargaasli - hargadiskon;
	} else {
		printf("No Discount");
		hasil = hargaasli;
	}
	
	printf("\nHarga Diskon: %d", hasil);

	return 0;
}
