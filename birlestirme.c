#include<stdio.h>	//standart i/o fonksiyonlarýný için printf scanf gibi
#include<stdlib.h>	//malloc free gibi bellek ayýrma ve yönetme fonk için gerekli kütüphanedir.

struct node {
	int data;
	struct node* next;
};	//bu bir baðlý liste düðümünü tanýmlayan yapýdýr.

struct node* newNode(int x) {
	struct node* yeni = (struct node*)malloc(sizeof(struct node));
	if (yeni == NULL) {
		printf("Bellek ayýrma baþarýsýz!\n");
		exit(1);  // Hata durumunda programý sonlandýr
	}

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

void merge(struct node* head1, struct node *head2) {
	struct node* tmp = head1;
	while (tmp->next != NULL) {
		tmp = tmp->next;
		
	}
	tmp->next = head2;
}

int main() {
	struct node* dugum1 = newNode(5);
	struct node* dugum2 = newNode(10);
	struct node* dugum3 = newNode(15);

	dugum1->next = dugum2;
	dugum2->next = dugum3;

	struct node* dugum4 = newNode(20);
	struct node* dugum5 = newNode(25);
	struct node* dugum6 = newNode(35);
	struct node* dugum7 = newNode(40);

	dugum4->next = dugum5;
	dugum5->next = dugum6;
	dugum6->next = dugum7;
	

	printList(dugum1);
	merge(dugum1, dugum4);
	printList(dugum1);

	return 0;




}
