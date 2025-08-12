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
	if (isEmpty(x)) {
		printf("Kuyruk Boþ!\n");
		return;
	}

	int i = x->front;
	int count = x->size;
	do {
		printf("%d \t", x->array[i]);
		i = (i + 1) % x->capacity; // Halkasal kuyruðu dikkate al
		count--;
	} while (count > 0);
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
void sirala(struct queue* x) {
	int n = x->size;
	int i, j, tmp;
	for (i = 0;i < n - 1;i++) {
		for (j = i + 1;j < n;j++) {
			if (x->array[j] < x->array[i]) {
				tmp = x->array[i];
				x->array[i] = x->array[j];
				x->array[j] = tmp;
			}
		}
	}
}

int main() {
	struct queue* q = createQueue(10);
	enqueue(q, 30);
	enqueue(q, 10);
	enqueue(q, 20);
	enqueue(q, 50);
	enqueue(q, 40);

	printf("siralama oncesi: \n");
	printQueue(q);

	sirala(q);
	printf("siralama sonrasi: \n");
	printQueue(q);

	return 0;
}