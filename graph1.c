#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX 10 //GRAFIN DÜÐÜM SAYISINI BELÝRLEDÝK
#define TRUE 1
#define FALSE 0


//function prototypes
void insertEdge(int graph[MAX][MAX], int u, int v);
void deleteEdge(int graph[MAX][MAX], int u, int v);

int main() {
	//initialize adjacency matrix to 0
	int graph[MAX][MAX] = { 0 }; //10X10 LUK BÝR MATRÝS..
	clock_t start, end; double zaman;
	start = clock();//ZAMAN ÖLÇÜMÜ BAÞLATILIR..

	//add edges
	insertEdge(graph, 0, 1);
	insertEdge(graph, 0, 2);
	insertEdge(graph, 1, 2);
	insertEdge(graph, 2, 0);
	insertEdge(graph, 2, 3);
	deleteEdge(graph, 0, 2);
	end = clock(); //ZAMAN ÖLÇÜMÜ BÝTÝÞÝ..
	zaman = ((double)(end - start)) / CLOCKS_PER_SEC;
	printf("gecen zaman: %f\n", zaman);
	for (int i = 0;i < MAX;i++) {
		for (int j = 0;j < MAX;j++) {
			printf("%d\t", graph[i][j]);
		}
		printf("\n");
	}

	return 0;

}

//function to insert an edge into the graph
void insertEdge(int graph[MAX][MAX], int u, int v) {
	//set the edge from u to v 
	graph[u][v] = 1;
	//set the edge from v to u (undirected graph)
	graph[v][u] = 1;
}

//function to delete an edge from the graph
void deleteEdge(int graph[MAX][MAX], int u,int v) {
	//remove the edge from u to v
	graph[u][v] = 0;
	//remove the edge from v to u (undirected graph)
	graph[v][u] = 0;
}