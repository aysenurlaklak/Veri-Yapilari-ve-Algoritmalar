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

//kuyruðu ekrana yazdýrýyor...
void display(struct queue* x) {
	int length = x->size;
	int tmp = x->front;
	while (length > 0) {
		printf("%d\t", x->array[tmp]);
		tmp = tmp + 1;
		length--;
	}
}

int main() {
	struct queue* x = createQueue(10);
	enqueue(x, 1);enqueue(x, 2);enqueue(x, 3);enqueue(x, 4);
	enqueue(x, 10);enqueue(x, 8);
	dequeue(x);
	dequeue(x);dequeue(x);
	enqueue(x, 88);
	display(x);
}