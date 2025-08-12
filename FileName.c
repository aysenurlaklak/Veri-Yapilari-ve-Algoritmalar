#include<stdio.h>
#include<stdlib.h>
struct node {
	int data;
	struct node* next;
};

struct node* newNode(int x) {
	struct node* yeni = (struct node*)malloc(sizeof(struct node));
	yeni->data = x;
	yeni->next = NULL ;
	return yeni;
}
void basaekle(struct node** head, int x) {
	struct node* yeni = newNode(x);
	yeni->next = *head;
	*head = yeni;
}

void printlist(struct node* head) {
	struct node* tmp = head;
	while (tmp != NULL) {
		printf("%d\t", tmp->data);
		tmp = tmp->next;
	}
	printf("\n");
}

int main() {
	struct node* dugum1 = newNode(5);
	struct node* dugum2 = newNode(10);
	struct node* dugum3 = newNode(15);
	dugum1->next = dugum2;
	dugum2->next = dugum3;

	printlist(dugum1);
	basaekle(&dugum1, 0);
	printlist(dugum1);

	return 0;
}



