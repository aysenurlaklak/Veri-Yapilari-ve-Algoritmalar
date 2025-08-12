#include<stdio.h>
#include<stdlib.h>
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
void printQueue(struct queue* x) {
	int n = x->size;
	for (int i = 0;i < n;i++) {
		printf("%d \t", x->array[i]);
	}
	printf("\n");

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
int isEmptyStack(struct stack* x) {
	return x->top == -1;		// top deðeri -1 ise, stack boþtur ve 1 döndürülür.
}

// Stack'in dolu olup olmadýðýný kontrol etme
int isFullStack(struct stack* x) {
	return x->top == x->capacity - 1;		//top, kapasitenin bir eksiðine eþitse, stack doludur ve 1 döndürülür.
}

// Eleman ekleme iþlemi (push)
void push(struct stack* x, int y) {
	if (isFullStack(x)) {
		printf("Stack dolu, eleman eklenemiyor.\n");
		return;				//fonksiyon sonlandýrýlýyor eðer stack doluysa.
	}
	x->array[++x->top] = y;		//top deðeri bir arttýrýlýr ve yeni eleman (y) dizinin bu konumuna eklenir. 
	//Stack dizisinde en üstteki elemaný gösterir. y deðeri buraya atanýr.
}

// Eleman çýkarma iþlemi (pop)
int pop(struct stack* x) {
	if (isEmptyStack(x)) {
		printf("Stack boþ, eleman çýkarýlamýyor.\n");
		return -1;  // Hata deðeri
	}
	return x->array[x->top--];		//top deðeri önce mevcut eleman döndürülür, sonra top deðeri bir azaltýlýr.
}



//BÝR KUYRUKTA BÝR ELEMAN KALINCAYA KÝ ELEMANLARI ALIP YIÐINA BASAN FONKSÝYON:
void hesapla(struct queue* x, struct stack* y) {
	int tmp;
	if (isEmpty(x))
		return;
	while (x->size > 0) {
		tmp = dequeue(x);
		push(y, tmp);
		//if ((x->front) == x->rear)  BURASI BAÞKA BÝÞEY YAPIYOR.
			//tmp = pop(y);
		

	}
	
}

int main() {
	struct queue* x = createQueue(5);
	struct stack* y = createStack(5);
	enqueue(x, 10);enqueue(x, 20);enqueue(x, 30);enqueue(x, 40);
	printf("kuyruk yigina aktariliyor...\n");
	hesapla(x, y);

	printf("Yigindaki elemanlar:\n");
	while (!isEmptyStack(y)) {
		printf("%d\n", pop(y));
	}

	// Belleði serbest býrakma
	
	free(x);
	free(y);
	
	return 0;
}
