/* //SONDAN SÝLME:
#include <stdio.h>
#include <stdlib.h>

struct node {
	int data;
	struct node* next;
	struct node* prev;
};

struct node* newNode(int x) {
	struct node* yeni = (struct node*)malloc(sizeof(struct node));
	yeni->data = x;
	yeni->next = NULL;
	yeni->prev = NULL;
	return yeni;
}

void printList(struct node* head) {
	struct node* tmp = head;
	while (tmp != NULL) {
		printf("%d\t", tmp->data);
		tmp = tmp->next;
	}
	printf("\n");
}

void sondanSil(struct node* head) {
	struct node* tmp = head;
	while (tmp->next != NULL)
		tmp = tmp->next;
	tmp->prev->next = NULL;
	free(tmp);
}
int main() {
	struct node* a = newNode(1);
	struct node* b = newNode(2);
	struct node* c = newNode(3);
	struct node* d = newNode(4);

	a->next = b;
	b->next = c;
	c->next = d;
	d->next = NULL;
	a->prev = NULL;
	b->prev = a;
	c->prev = b;
	d->prev = c;

	
	printList(a);

	sondanSil(a);

	printf("listenin son hali:\n");
	printList(a);

	return 0;
}
*/

//BAÞTAN SÝLME:
#include <stdio.h>
#include <stdlib.h>

struct node {
	int data;
	struct node* next;
	struct node* prev;
};

struct node* newNode(int x) {
	struct node* yeni = (struct node*)malloc(sizeof(struct node));
	yeni->data = x;
	yeni->next = NULL;
	yeni->prev = NULL;
	return yeni;
}

void printList(struct node* head) {
	struct node* tmp = head;
	while (tmp != NULL) {
		printf("%d\t", tmp->data);
		tmp = tmp->next;
	}
	printf("\n");
}

/*
void bastanSil(struct node** head) {
	struct node* tmp = *head;
	tmp->next->prev = NULL;
	*head = tmp->next;
	free(tmp);
}*/

void aradanSil(struct node* head,int x) {
	struct node* tmp = head;
	while (tmp->data != x)
		tmp = tmp->next;
	tmp->prev->next = tmp->next;
	tmp->next->prev = tmp->prev;
	free(tmp);
}
int main() {
	struct node* a = newNode(1);
	struct node* b = newNode(2);
	struct node* c = newNode(3);
	struct node* d = newNode(4);

	a->next = b;
	b->next = c;
	c->next = d;
	d->next = NULL;
	a->prev = NULL;
	b->prev = a;
	c->prev = b;
	d->prev = c;


	printList(a);

	//bastanSil(&a); // !!!!!!!!!!!!!!!!!!!!! & UNUTMAAAAAA

	aradanSil(a, 3);

	printf("listenin son hali:\n");
	printList(a);

	return 0;
}
