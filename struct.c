#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//STRUCT YAPISIYLA ÝLGÝLÝ ÖRNEKLER:

/* 1.ÖRNEK:
struct ogrenci_bilgi {
	char ad[10];
	char soyad[10];
	int yas;
};
*/
//2.ÖRNEK:
typedef struct {		//bu yapý struct oluþturmanýn baþka bir þeklidir.
	char isim[10];
	float x_ekseni;
	float y_ekseni;

}nokta;

//ekrana yazdýrmak için bir fonksiyon kullanalým:
void ekranaYazdir(nokta p[], int n) {
	for (int i = 0;i < 5;i++) {
		printf("%s = (%.2f,%f)\n", p[i].isim, p[i].x_ekseni, p[i].y_ekseni);
	}
}


int main() {
	/* 1.ÖRNEK:
	struct ogrenci_bilgi ogrenci1, ogrenci2;
	strcpy(ogrenci1.ad, "aysenur");
	strcpy(ogrenci1.soyad, "laklak");
	ogrenci1.yas = 22;

	struct ogrenci_bilgi ogrenci3;
	strcpy(ogrenci3.ad, "mehmet");
	strcpy(ogrenci3.soyad, "efe");
	ogrenci3.yas = 18;


	ogrenci2 = ogrenci1;

	

	printf("%s \t %s \t %d\n", ogrenci1.ad, ogrenci1.soyad, ogrenci1.yas);

	ogrenci1 = ogrenci3;
	printf("%s \t %s \t %d\n", ogrenci2.ad, ogrenci2.soyad, ogrenci2.yas);
	printf("%s \t %s \t %d\n", ogrenci3.ad, ogrenci3.soyad, ogrenci3.yas);
	printf("%s \t %s \t %d\n", ogrenci1.ad, ogrenci1.soyad, ogrenci1.yas);
	*/

	//2. ÖRNEK: NOKTANIN KOORDÝNATLARININ DÝZÝDE TUTULMASI VE EKRANA YAZDIRILMASI:
	nokta nokta1[5] = { {"can",3,4},{"aysenur",4,8},{"sahin",6,12},{"deniz",5,7},{"can",7,2} };
	ekranaYazdir(nokta1, 5);


	return 0;
}