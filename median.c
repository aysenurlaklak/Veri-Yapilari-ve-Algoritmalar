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

void median(struct queue* x) {
	int uzunluk = x->size;
	int tmp, i, j;
	for (i = 0;i < uzunluk - 1;i++) {
		for (j = i + 1;j < uzunluk;j++) {
			if (x->array[j] < x->array[i]) {
				tmp = x->array[i];
				x->array[i] = x->array[j];
				x->array[j] = tmp;
			}
		}
	}
	int indis = uzunluk / 2;
	printf("%d", x->array[indis]);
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

int main() {
	struct queue* x = createQueue(10);
	enqueue(x, 81);enqueue(x, 6);enqueue(x, 4);enqueue(x, 10);enqueue(x, 15);enqueue(x, 17);enqueue(x, 5);
	printQueue(x);
	printf("bu kuyrugun medyani: ");
	median(x);
	printf("\n");
	printQueue(x);

	
	
}