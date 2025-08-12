#include <stdio.h>
#include <stdlib.h>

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

// Stack'in en üst elemanýný döndürme
int peek(struct stack* x) {
	if (isEmpty(x)) {
		printf("Stack boþ.\n");
		return -1;
	}
	return x->array[x->top];
}

void print(struct stack* x) {
	if (isEmpty(x)) {
		printf("stack bos. \n");
		return;
	}
	printf("elemanlar:");
	for (int i = 0;i <= x->top;i++) {
		printf("%d  ", x->array[i]);
	}
	printf("\n");

}

int main() {
	struct stack* s = createStack(5); // Kapasitesi 5 olan bir stack oluþturuluyor

	push(s, 10);
	push(s, 20);
	push(s, 30);
	print(s);

	printf("En ustteki eleman: %d\n", peek(s));
	printf("Cikarilan eleman: %d\n", pop(s));
	printf("En ustteki eleman: %d\n", peek(s));

	return 0;
}
