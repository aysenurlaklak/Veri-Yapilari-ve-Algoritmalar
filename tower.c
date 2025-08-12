#include <stdio.h>

void tower(int n, char x, char y, char z) 
{
	if (n == 1) {
		printf("\n move disk 1 from %c to %c", x, y);
		return;
	}
	tower(n - 1, x, z, y);
	printf("\n move disk %d from %c to %c", n, x, y);
	tower(n - 1, z, y, x);

}

int main() {
	int n = 4;
	tower(n, 'A', 'B', 'C');
	return 0;
}

// Bir recursive fonksiyonda kendini çaðýrdýðý yerden sonraki kodlar yýðýna otomatik olarak basýlýr. 
// return gördüðü anda yýðýnýn içine girerek yýðýndaki kodlarý çalýþtýrýyor.
