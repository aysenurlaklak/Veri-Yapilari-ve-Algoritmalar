//tek yönlü bir link listi tersten yazdýrma:

#include <stdio.h>
#include <stdlib.h>

// Baðlý liste düðüm yapýsý
struct node {
	int data;
	struct node* next;
};

// Yeni düðüm oluþturan fonksiyon
struct node* newNode(int x) {
	struct node* yeni = (struct node*)malloc(sizeof(struct node));
	yeni->data = x;
	yeni->next = NULL;
	return yeni;
}

// Baðlý listenin eleman sayýsýný bulan fonksiyon
int adetBul(struct node* head) {
	int count = 0;
	struct node* temp = head;
	while (temp != NULL) {
		count++;
		temp = temp->next;
	}
	return count;
}

// Elemanlarý diziye atayan ve sondan baþa yazdýran fonksiyon
void elemanlariTersYazdir(struct node* head) {
	int adet = adetBul(head);

	// Eleman sayýsýna göre dinamik dizi ayýrma
	int* dizi = (int*)malloc(adet * sizeof(int));
	if (dizi == NULL) {
		printf("Bellek ayirma hatasi.\n");
		return;
	}

	// Baðlý liste elemanlarýný diziye atama
	struct node* temp = head;
	for (int i = 0; i < adet; i++) {
		dizi[i] = temp->data;
		temp = temp->next;
	}

	// Diziyi sondan baþa doðru yazdýrma
	printf("Elemanlar sondan basa: ");
	for (int i = adet - 1; i >= 0; i--) {
		printf("%d ", dizi[i]);
	}
	printf("\n");

	// Dinamik belleði serbest býrakma
	free(dizi);
}

int main() {
	struct node* head = newNode(1);
	head->next = newNode(2);
	head->next->next = newNode(3);
	head->next->next->next = newNode(4);

	printf("Bagli liste elemanlari: ");
	struct node* temp = head;
	while (temp != NULL) {
		printf("%d ", temp->data);
		temp = temp->next;
	}
	printf("\n");

	elemanlariTersYazdir(head);

	return 0;
}
