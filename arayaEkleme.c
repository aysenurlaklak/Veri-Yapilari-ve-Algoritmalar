#include<stdio.h>
#include<stdlib.h>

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
		printf("%d ", tmp->data);
		tmp = tmp->next;
	}
	printf("\n");
}

void arayaEkle(struct node* head, int x, int y) {
	struct node* yeni = newNode(x);
	struct node* tmp = head;
	while (tmp->data != y)
		tmp = tmp->next;
	
	yeni->next = tmp;
	yeni->prev = tmp->prev;
	yeni->prev->next = yeni;
	tmp->prev = yeni;
}

int main() {
	struct node* yeni1 = newNode(5);
	struct node* yeni2 = newNode(10);
	struct node* yeni3 = newNode(15);
	struct node* yeni4 = newNode(20);

	yeni1->next = yeni2;
	yeni2->next = yeni3;
	yeni3->next = yeni4;
	yeni4->next = NULL;
	yeni1->prev = NULL;
	yeni2->prev = yeni1;
	yeni3->prev = yeni2;
	yeni4->prev = yeni3;


	
	printList(yeni1);
	arayaEkle(yeni1,25,20);
	printList(yeni1);

	arayaEkle(yeni1, 11, 25);
	printList(yeni1);

	return 0;
}
