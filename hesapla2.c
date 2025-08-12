#include<stdio.h>	//standart i/o fonksiyonlarýný için printf scanf gibi
#include<stdlib.h>	//malloc free gibi bellek ayýrma ve yönetme fonk için gerekli kütüphanedir.

struct node {
	int data;
	struct node* next;
};	//bu bir baðlý liste düðümünü tanýmlayan yapýdýr.

struct node* newNode(int x) {
	struct node* yeni = (struct node*)malloc(sizeof(struct node));

	yeni->data = x;
	yeni->next = NULL;

	return yeni;

}		//yeni bir düðüm oluþturur ve ona data deðeri atar.
//stack tanýmlamasý
struct stack {
	int top;
	unsigned capacity;
	int* array;
};

// Stack oluþturma fonksiyonu
struct stack* createStack(unsigned capacity) {
	struct stack* yeni = (struct stack*)malloc(sizeof(struct stack));
	if (!yeni) return NULL;  // Bellek tahsisi kontrolü
	yeni->capacity = capacity;
	yeni->top = -1;
	yeni->array = (int*)malloc(sizeof(int) * yeni->capacity);
	if (!yeni->array) return NULL;  // Bellek tahsisi kontrolü
	return yeni;
}//Bu kodda malloc, struct stack yapýsýnýn boyutunda bir bellek bloðu ayýrýr ve yeni iþaretçisi ile bu bloðun adresini döner.

// Stack'in boþ olup olmadýðýný kontrol etme
int isEmpty(struct stack* x) {
	return x->top == -1;		// top deðeri -1 ise, stack boþtur ve 1 döndürülür.
}

// Stack'in dolu olup olmadýðýný kontrol etme
int isFull(struct stack* x) {
	return x->top == x->capacity - 1;		//top, kapasitenin bir eksiðine eþitse, stack doludur ve 1 döndürülür.
}

// Eleman ekleme iþlemi (push)
void push(struct stack* x, int y) {
	if (isFull(x)) {
		printf("Stack dolu, eleman eklenemiyor.\n");
		return;				//fonksiyon sonlandýrýlýyor eðer stack doluysa.
	}
	x->array[++x->top] = y;		//top deðeri bir arttýrýlýr ve yeni eleman (y) dizinin bu konumuna eklenir. 
	//Stack dizisinde en üstteki elemaný gösterir. y deðeri buraya atanýr.
}

// Eleman çýkarma iþlemi (pop)
int pop(struct stack* x) {
	if (isEmpty(x)) {
		printf("Stack boþ, eleman çýkarýlamýyor.\n");
		return -1;  // Hata deðeri
	}
	return x->array[x->top--];		//top deðeri önce mevcut eleman döndürülür, sonra top deðeri bir azaltýlýr.
}
struct queue {
	int front, rear;
	unsigned capacity;
	int size;
	int* array;
};

struct queue* createQueue(unsigned capacity) {
	struct queue* yeni = (struct queue*)malloc(sizeof(struct queue));
	yeni->capacity = capacity;
	yeni->size = yeni->front = 0;
	yeni->rear = yeni->capacity - 1;
	yeni->array = (int*)malloc(sizeof(int) * capacity);
	return yeni;
}

int isFull(struct queue* x) {
	return(x->size == x->capacity);
}
int isEmpty(struct queue* x) {
	return (x->size == 0);
}

void enqueue(struct queue* x, int item) {
	if (isFull(x)) {
		printf("Kuyruk Dolu!");
		printf("\n");
		return;

	}

	x->rear = (x->rear + 1) % x->capacity;
	x->array[x->rear] = item;
	x->size = x->size + 1;

}

int dequeue(struct queue* x) {
	if (isEmpty(x)) {
		printf("Kuyruk Boþ!");
		return -1; //hata kodu
	}

	int item = x->array[x->front];
	x->front = (x->front + 1) % x->capacity;
	x->size = x->size - 1;
	return item;
}

void hesapla2(struct node * x, struct stack* y, struct queue* z) {
	while (!isEmpty(y)) {
		basaekle(x, pop(y));
		if (y->top == x->data)
			break;
	}
	int tmp = x->data;
	for (int i = 0;i <= tmp;i++)
		enqueue(z, tmp);

}
