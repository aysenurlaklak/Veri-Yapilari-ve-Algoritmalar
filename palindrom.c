#include <stdio.h>
#include <stdlib.h>
#include <string.h> // strlen kullanýmý için

//stack tanýmlamasý
struct stack {
	int top;
	unsigned capacity;
	int* array;
};

// Stack oluþturma fonksiyonu
struct stack* createStack(unsigned capacity) {
	struct stack* yeni = (struct stack*)malloc(sizeof(struct stack));
	if (!yeni) return NULL;  // Bellek tahsisi kontrolü
	yeni->capacity = capacity;
	yeni->top = -1;
	yeni->array = (int*)malloc(sizeof(int) * yeni->capacity);
	if (!yeni->array) return NULL;  // Bellek tahsisi kontrolü
	return yeni;
}//Bu kodda malloc, struct stack yapýsýnýn boyutunda bir bellek bloðu ayýrýr ve yeni iþaretçisi ile bu bloðun adresini döner.

// Stack'in boþ olup olmadýðýný kontrol etme
int isEmpty(struct stack* x) {
	return x->top == -1;		// top deðeri -1 ise, stack boþtur ve 1 döndürülür.
}

// Stack'in dolu olup olmadýðýný kontrol etme
int isFull(struct stack* x) {
	return x->top == x->capacity - 1;		//top, kapasitenin bir eksiðine eþitse, stack doludur ve 1 döndürülür.
}

// Eleman ekleme iþlemi (push)
void push(struct stack* x, int y) {
	if (isFull(x)) {
		printf("Stack dolu, eleman eklenemiyor.\n");
		return;				//fonksiyon sonlandýrýlýyor eðer stack doluysa.
	}
	x->array[++x->top] = y;		//top deðeri bir arttýrýlýr ve yeni eleman (y) dizinin bu konumuna eklenir. 
	//Stack dizisinde en üstteki elemaný gösterir. y deðeri buraya atanýr.
}

// Eleman çýkarma iþlemi (pop)
int pop(struct stack* x) {
	if (isEmpty(x)) {
		printf("Stack boþ, eleman çýkarýlamýyor.\n");
		return -1;  // Hata deðeri
	}
	return x->array[x->top--];		//top deðeri önce mevcut eleman döndürülür, sonra top deðeri bir azaltýlýr.
}

//******STACK KULLANARAK BÝR KELÝMENÝN PALÝNDROM OLUP OLMADIÐININ BULUNMASI:

void pal(struct stack* x,char kelime[]) {
	int length = strlen(kelime);
	int i = 0;
	while (!isFull(x)) {
		push(x, kelime[i]);
		i++;
		length--;
		if (length == 0) { break; }
	}
	char kelime2[20];
	i = 0;
	while (!isEmpty(x)) {
		kelime2[i] = pop(x);
		i++;
	}
	kelime2[i] = '\0';
	if (strcmp(kelime, kelime2) == 0) {
		printf("palindrom");
	}
	else {
		printf("palindrom degil");
	}


}
int main() {
	char kelime[20];
	printf("bir kelime girin: ");
	scanf_s("%s",kelime,20); //editörden kaynaklý böyle kullanýlmasý gerekiyor

	struct stack* s = createStack(strlen(kelime));
	pal(s, kelime);

	return 0;
}

