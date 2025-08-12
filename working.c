/* //nazile
#include <stdio.h>
#include <stdlib.h>
struct node* head1;
struct node* head2;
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
int uzunlukBul(struct node* head) {
	struct node* tmp = head;
	int uzunluk = 0;
	do {
		uzunluk++;
		tmp = tmp->next;
	} while (tmp != head);
	return uzunluk;
}

void birlestir(struct node* head1, struct node* head2) {
	struct node* tmp;
	int uzunluk1 = uzunlukBul(head1);
	int uzunluk2 = uzunlukBul(head2);
	if (uzunluk2 < uzunluk1) {
		tmp = head2;
		while (tmp->next != head2) {
			tmp = tmp->next;
		}
		tmp->next = head1;
		tmp = head1;
		while (tmp->next != head1) {
			tmp = tmp->next;
		}
		tmp->next = head2;
		struct node* st = head2;
		do {
			printf(" %d => ", st->data);
			st = st->next;
		} while (st != head2);
		printf("head2");//tekrardan abaþa döndüðünü göstermek için
	}

}
int main() {
	struct node* a = newNode(9);
	struct node* b = newNode(10);
	struct node* c = newNode(1);
	struct node* d = newNode(2);
	struct node* e = newNode(3);
	struct node* f = newNode(4);
	head1 = c;
	head2 = a;
	a->next = b;
	b->next = a;//dairesel olduðu için
	c->next = d;
	d->next = e;
	e->next = f;
	f->next = c;//dairesel
	birlestir(head1, head2);
}*/

/*
#include<stdio.h>
#include<stdlib.h>

struct node
{   //Çift Yönlü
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

void sonaEkle(struct node* head,int x) {
	struct node* yeni = newNode(x);
	struct node* tmp = head;
	while (tmp->next != NULL)
		tmp = tmp->next;
	tmp->next = yeni;
	yeni->prev = tmp;
	yeni->next = NULL;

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

	sonaEkle(a, 10);

	printList(a);

	return 0;


}


*/

/*
//UZUNLUK TEKSE çift YÖNLÜ ÇÝFTSE tek YÖNLÜ LÝSTEYE DÖNÜÞTÜREN PROGRAM:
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

int uzunlukBul(struct node* head) {
	struct node* tmp = head;
	int say = 0;
	while (tmp != NULL) {
		say++;
		tmp = tmp->next;
	}
	return say;
}

void donustur(struct node* head) {
	int uzunluk = uzunlukBul(head);
	struct node* tmp = head;

	if (uzunluk % 2 == 0) {  // Çift uzunluk: Tek yönlüye dönüþtür
		while (tmp != NULL) {
			tmp->prev = NULL;  // prev pointer'larý kaldýr
			tmp = tmp->next;
		}
	}
	else {  // Tek uzunluk: Döngüsel çift yönlüye dönüþtür
		while (tmp->next != NULL) {
			tmp = tmp->next;
		}
		// Son düðümü head'e baðla
		tmp->next = head;
		head->prev = tmp;
	}
}

int main() {
	struct node* a = newNode(1);
	struct node* b = newNode(2);
	struct node* c = newNode(3);

	a->next = b;
	b->next = c;
	a->prev = NULL;
	b->prev = a;
	c->prev = b;

	printf("Orijinal Liste:\n");
	printList(a);

	donustur(a);

	printf("Dönüþtürülmüþ Liste:\n");
	printList(a);

	return 0;
}*/

/*
//ÇEVRÝMSEL ÇÝFT YÖNLÜ ÇALIÞMASI:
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
	yeni->next = yeni->prev = NULL;
	return yeni;
}

void printList(struct node* head) {
	if (head == NULL) {
		printf("Liste boþ.\n");
		return;
	}

	struct node* tmp = head;
	do {
		printf("%d => ", tmp->data);
		tmp = tmp->next;
	} while (tmp != head);
	printf("\n");
}

void bastanSil(struct node** head) {
	if (*head == NULL) return; // Liste boþsa hiçbir þey yapma

	struct node* tmp = *head;
	if (tmp->next == *head) { // Listede tek eleman varsa
		free(tmp);
		*head = NULL;
		return;
	}

	// Son düðümü bul
	struct node* son = *head;
	while (son->next != *head) {
		son = son->next;
	}

	// Baþ düðümü silme iþlemi
	son->next = tmp->next;
	tmp->next->prev = son;
	*head = tmp->next; // Yeni baþ düðümü güncelle

	free(tmp);
}

void sondanSil(struct node** head) {
	struct node* tmp = *head;
	while (tmp->next = head)
		tmp = tmp->next;
	tmp->prev->next = *head;
	(*head)->prev = tmp->prev;
	free(tmp);
	
}

int main() {
	struct node* a = newNode(1);
	struct node* b = newNode(2);
	struct node* c = newNode(3);

	// Dairesel çift yönlü baðlý liste oluþturma
	a->next = b;
	b->next = c;
	c->next = a;
	a->prev = c;
	b->prev = a;
	c->prev = b;

	printf("Orijinal liste: ");
	printList(a);

	//bastanSil(&a); // Ýlk düðümü sil
	sondanSil(a);

	printf("silindikten sonra liste: ");
	printList(a);

	return 0;
}*/
/*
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
	yeni->next = yeni->prev = NULL;
	return yeni;
}

void printList(struct node* head) {
	
struct node* tmp = head;
	do {
		printf("%d => ", tmp->data);
		tmp = tmp->next;
	} while (tmp != head);
	printf("\n");
}

void sondanSil(struct node** head) {
	if (*head == NULL) return; // Liste boþsa hiçbir þey yapma

	struct node* tmp = *head;

	// Tek eleman varsa, listeyi boþ yap
	if (tmp->next == *head) {
		free(tmp);
		*head = NULL;
		return;
	}

	// Son düðümü bul
	while (tmp->next != *head) {
		tmp = tmp->next;
	}

	// Son düðümü silme iþlemi
	tmp->prev->next = *head;
	(*head)->prev = tmp->prev;
	free(tmp);
}

int main() {
	struct node* a = newNode(1);
	struct node* b = newNode(2);
	struct node* c = newNode(3);

	// Dairesel çift yönlü baðlý liste oluþturma
	a->next = b;
	b->next = c;
	c->next = a;
	a->prev = c;
	b->prev = a;
	c->prev = b;

	printf("Orijinal liste: ");
	printList(a);

	// Ýlk düðümü sondan sil
	sondanSil(&a);

	printf("Silindikten sonra liste: ");
	printList(a);

	return 0;
}*/






