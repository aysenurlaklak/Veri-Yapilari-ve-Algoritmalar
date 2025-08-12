// elimizde çift yönlü iki tane baðlý liste var 
//bu listeler taranacak ikisinde de ayný olan elemanlardan yeni bir liste oluþturulacak

#include<stdio.h>
#include<stdlib.h>

struct node {
	int data;
	struct node* next;
	struct node* prev;
};

struct node* newNode(int x) {
	struct node* yeni = (struct node*)(malloc(sizeof(struct node)));
	yeni->data = x;
	yeni->next = NULL;
	yeni->prev = NULL;

	return yeni;
}

void printList(struct node* head) {
	struct node* tmp = head;
	while (tmp != NULL) {
		printf("%d ", tmp->data);
		tmp = tmp->next;

	}
	printf("\n");
		

}
void basaEkle(struct node** head,int x) {
	struct node* yeni=newNode(x);
	yeni->next = *head;
	yeni->prev = NULL;
	*head = yeni;
	
}

struct node* ortak(struct node* head1, struct node* head2) {
	struct node* tmp1 = head1;
	struct node* ortakListe = NULL;
	struct node* tmp2;
	while (tmp1 != NULL) {
		tmp2 = head2;
		while (tmp2 != NULL) {
			if (tmp1->data == tmp2->data) {
				basaEkle(&ortakListe, tmp1->data);
				break;
			}
			tmp2 = tmp2->next;
		}
		tmp1 = tmp1->next;

	}
	return ortakListe;
}
int main() {
	struct node* a = newNode(12);
	struct node* b = newNode(7);
	struct node* c = newNode(9);
	struct node* d = newNode(11);
	a->next =b;
	b->next = c;
	c->next = d;
	d->next = NULL;
	a->prev = NULL;
	b->prev = a;
	c->prev = b;
	d->prev = c;

	struct node* a1 = newNode(12);
	struct node* b1 = newNode(7);
	struct node* c1 = newNode(11);
	a1->next = b1;
	b1->next = c1;
	c1->next = NULL;
	a1->prev = NULL;
	b1->prev = a1;
	c1->prev = b1;

	printList(a);
	printList(a1);
	struct node* ortakListe = ortak(a, a1);
	printf("Ortak elemanlar listesi: ");
	printList(ortakListe);

	return 0;
}