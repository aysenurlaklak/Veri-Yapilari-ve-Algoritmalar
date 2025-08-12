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
	if (head == NULL) {
		printf("List is empty.\n");
		return;
	}
	struct node* tmp = head;
	do {
		printf("%d\t", tmp->data);
		tmp = tmp->next;
	} while (tmp != head);
	printf("\n");
}

void bastanSil(struct node** head) {
	if (*head == NULL) {
		printf("List is empty\n");
		return;
	}

	struct node* tmp = *head;
	// Eğer listede tek bir düğüm varsa
	if (tmp->next == *head) {
		free(tmp);
		*head = NULL;
		return;
	}

	// Son düğümü bulmak için döngü
	while (tmp->next != *head) {
		tmp = tmp->next;
	}

	// Baştaki düğümü sil
	struct node* silinecek = *head;
	tmp->next = (*head)->next; // Son düğüm artık yeni baş düğümü işaret ediyor
	*head = (*head)->next;     // Yeni baş düğüm olarak güncelleniyor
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

	bastanSil(&yeni1);
	
	printlist(yeni1);

	return 0;
}
