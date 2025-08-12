#include <stdio.h>
#include <stdlib.h>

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

void printlist(struct node* head) {
	
	struct node* tmp = head;
	do {
		printf("%d\t", tmp->data);
		tmp = tmp->next;
	} while (tmp != head);
	printf("\n");
}

void SondanSil(struct node* head) {
	

	struct node* tmp;
	struct node* silinecek;
	tmp = head;
	while (tmp->next->next != head)
		tmp = tmp->next;
	silinecek = tmp->next;
	tmp->next = head;
	free(silinecek);
}

int main() {
	struct node* yeni1 = newNode(6);
	struct node* yeni2 = newNode(8);
	struct node* yeni3 = newNode(9);
	yeni1->next = yeni2;
	yeni2->next = yeni3;
	yeni3->next = yeni1;


	printlist(yeni1);

	SondanSil(yeni1);

	printlist(yeni1);

	return 0;
}
