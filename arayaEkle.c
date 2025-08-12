#include <stdio.h>
#include<stdlib.h>

struct node {
	int data;
	struct node* next;
};

struct node* newNode(int x) {
	struct node* yeni = (struct node*)malloc(sizeof(struct node));
	yeni->data = x;
	yeni->next = NULL;

	return yeni;
}
void printList(struct node* head) {
	struct node* tmp = head;
	do {
		printf("%d\t", tmp->data);
		tmp = tmp->next;
	} while (tmp != head);
	printf("\n");
}

void arayaEkle(struct node* head, int x, int y) {
	struct node* yeni = newNode(x);
	struct node* tmp = head;
	while (tmp->next->data != y)
		tmp = tmp->next;
	yeni->next = tmp->next;
	tmp->next = yeni;

}
int main() {
	struct node* yeni1 = newNode(6);
	struct node* yeni2 = newNode(8);
	struct node* yeni3 = newNode(9);
	struct node* yeni4 = newNode(2);
	yeni1->next = yeni2;
	yeni2->next = yeni3;
	yeni3->next = yeni4;
	yeni4->next = yeni1;

	arayaEkle(yeni1, 15, 8);
	printList(yeni1);
}