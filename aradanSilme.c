#include<stdio.h>	//standart i/o fonksiyonlarýný için printf scanf gibi
#include<stdlib.h>	//malloc free gibi bellek ayýrma ve yönetme fonk için gerekli kütüphanedir.

struct node {
	int data;
	struct node* next;
};	//bu bir baðlý liste düðümünü tanýmlayan yapýdýr.

struct node* newNode(int x) {
	struct node* yeni = (struct node*)malloc(sizeof(struct node));

	yeni->data = x;
	yeni->next = NULL;

	return yeni;

}		//yeni bir düðüm oluþturur ve ona data deðeri atar.

void printList(struct node* head) {
	struct node* tmp = head;
	while (tmp != NULL) {
		printf("%d\t", tmp->data);
		tmp = tmp->next;
	}
	printf("\n");
}

void aradanSil(struct node* head, int x) {
	struct node* tmp = head;
	struct node* silinecek;
	while (tmp->next->data != x)
		tmp = tmp->next;
	silinecek = tmp->next;
	tmp->next = tmp->next->next;
	free(silinecek);
	
}

int main() {
	struct node* dugum1 = newNode(5);
	struct node* dugum2 = newNode(10);
	struct node* dugum3 = newNode(15);

	dugum1->next = dugum2;
	dugum2->next = dugum3;

	printList(dugum1);
	aradanSil(dugum1, 10);
	printList(dugum1);

	return 0;




}