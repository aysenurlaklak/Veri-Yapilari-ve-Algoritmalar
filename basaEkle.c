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

void basaEkle(struct node** head, int key) {
	struct node* yeni = newNode(key);
	struct node* tmp = *head;

	if (*head == NULL) {
		// Liste boþsa yeni düðüm kendi kendine iþaret etmeli
		yeni->next = yeni;
		*head = yeni;
		return;
	}

	while (tmp->next != *head)
		tmp = tmp->next;
	yeni->next = *head;
	tmp->next = yeni;
	*head = yeni;


}

int main() {
	struct node* yeni1 = newNode(6);
	struct node* yeni2 = newNode(8);
	struct node* yeni3 = newNode(9);
	yeni1->next = yeni2;
	yeni2->next = yeni3;
	yeni3->next = yeni1;


	printList(yeni1);
	basaEkle(&yeni1, 74);
	printList(yeni1);

	return 0;

}