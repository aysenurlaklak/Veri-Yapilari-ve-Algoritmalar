#include <stdio.h>
#include <stdlib.h>//dinamik bellek daðýtýmý ve diðer yardýmcý iþlevler için
#define N 6 //deðiþtirilmemesini istediðimiz durumlarý tanýmlamak için kullanýyoruz.
//grafýn düðüm sayýlarýný 6 olarak sabitler. bu deðer deðiþtirilmez.

struct node {
	int dest;	//kenarýn baðlandýðý hedef düðüm
	struct node* next;	//sýradaki kenarý iþaret eden bir gösterici
};

struct graph {
	struct node* head[N];	//her düðüm için bir kenar listesi tutan bir dizi

};
struct edge {
	int src,dest;	//kaynak ve hedef düðümleri tutar
};

struct graph* createGraph(struct edge edges[], int n) {
	struct graph* yeni = (struct graph*)malloc(sizeof(struct graph));
	for (int i = 0;i < N;i++)
		yeni->head[i] = NULL;
	int src, dest;
	for (int i = 0;i < n;i++) {
		src = edges[i].src; // Kenarýn baþlangýç düðümünü al
		dest = edges[i].dest;// Kenarýn hedef düðümünü al
		struct node* yeni2 = (struct node*)malloc(sizeof(struct node));
		yeni2->dest = dest;
		yeni2->next = yeni->head[src];
		yeni->head[src] = yeni2;
	}
	return yeni;

}

void printG(struct graph* yeni) {
	for (int i = 0;i < N;i++) {
		struct node* tmp = yeni->head[i];
		while (tmp != NULL) {
			printf("%d---> %d\t", i, tmp->dest);
			tmp = tmp->next;
		}
		printf("\n");
	}
}

void main() {
	struct edge kenarlar[] = { {0,1},{0,2},{2,0},{3,2},{4,5},{5,4},{1,2},{4,0} };
	int n = sizeof(kenarlar) / sizeof(kenarlar[0]); //Bu satýr, kenarlardizideki eleman sayýsý hesaplarý.
	//Eleman sayýsý, toplam dizin frekansý bir öðenin boyutuna bölünerek bulunur.
	struct graph* yeni = createGraph(kenarlar, n);
	printG(yeni);
}

/*
DÝNAMÝK OLARAK n deðerinin kullanýlmasý bize avantaj saðlamaktadýr. 
Burada manuel olarak n deðerini girseydik graphta deðiþiklik yapmak istediðimizde her seferinde bu deðeri de deðiþtirmemiz gerekecekti.
Ayrýca bu þekilde kullanýldýðýnda eleman sayýsý doðru hesaplanýr ve hatalarýn önüne geçilmiþ olur.
*/
/*
BU KODDA 6 TANE DÜÐÜM OLUÞTURDUK VE HER BÝRÝNÝN GÝTTÝÐÝ DÜÐÜMLERÝ GÖSTERDÝK..
EÐER BEN 0. DÜÐÜMÜ 2 YERE GÖTÜRÜRSEM ÇIKTISI FARKLI OLACAKTIR.. 
YANÝ DÜÐÜMLER 1 DEN FAZLA DÜÐÜME GÝDEBÝLÝR... ELÝMDE SADECE 6 DÜÐÜM VAR VE BUNLAR HANGÝ DÜÐÜME GÝDÝYOR DÝYE LÝSTE ÞEKLÝNDE GÖSTERÝYORUMM...
*/