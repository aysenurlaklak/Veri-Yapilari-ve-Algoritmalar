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
	yeni->next = yeni->prev = NULL;

	return yeni;
}

void printList(struct node* head) {
	struct node* tmp = head;
	while (tmp != NULL) {
		printf("%d =>", tmp->data);
		tmp = tmp->next;
	}
	printf("\n");

}

void basaEkle(struct node** head, int x) {
	struct node* yeni = newNode(x);
	yeni->next = *head;
	(*head)->prev = yeni;
	*head = yeni;

}

int main() {
	struct node* yeni1 = newNode(6);
	struct node* yeni2 = newNode(8);
	struct node* yeni3 = newNode(10);
	yeni1->next = yeni2;
	yeni2->next = yeni3;
	yeni3->next = NULL;
	yeni1->prev = NULL;
	yeni2->prev = yeni1;
	yeni3->prev = yeni2;

	printList(yeni1);
	basaEkle(&yeni1,20);
	printList(yeni1);
}