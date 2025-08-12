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
		printf(" %d => ", tmp->data);
		tmp = tmp->next;
	}
	printf("NULL\n");
}
void basaEkle(struct node** head, int x) {
	struct node* yeni = newNode(x);
	
	yeni->next = *head;
	(*head)->prev = yeni;
	*head = yeni;
	

}

int main() {
	struct node* head = NULL;
	struct node* a = newNode(5);
	struct node* b = newNode(10);
	struct node* c = newNode(15);
	head = a;
	a->next = b;
	b->prev = a;
	b->next = c;
	c->prev = b;
	printList(head);
	basaEkle(&head, 33);
	printList(head);
	return 0;
}