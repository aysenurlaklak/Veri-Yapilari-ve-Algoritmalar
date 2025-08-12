#include<stdio.h>
#include<stdlib.h>

struct tree {
	int data;
	struct tree* left;
	struct tree* right;
};
struct tree* newNode(int x) {
	struct tree* yeni = (struct tree*)malloc(sizeof(struct tree));
	yeni->data = x;
	yeni->left = yeni->right = NULL;
	return yeni;

}

struct tree* leaveD(struct tree* root) {
	
	if (root == NULL) {
		return NULL;

	}
		
	if (root->left == NULL && root->right == NULL) {
		printf("Silinen yaprak: %d\n", root->data);
		free(root);
		return NULL;
	}
	root->left = leaveD(root->left);
	root->right = leaveD(root->right);
	//return root;

}
struct tree* insert(struct tree* root, int x) {
	if (root == NULL)
		return newNode(x);
	if (x < (root->data))
		root->left = insert(root->left, x);
	else
		root->right = insert(root->right, x);
	return root;

}
void inorder(struct tree* x) {
	if (x == NULL)
		return;
	inorder(x->left);
	printf("%d\t", x->data);
	inorder(x->right);

}


void main() {
	
	/*struct tree* yeni = NULL; yeni = insert(yeni, 10);
	insert(yeni, 4);insert(yeni, 2);
	insert(yeni, 14);insert(yeni, 6);
	// Yaprak düðümleri sil
	leaveD(yeni);
	inorder(yeni);*/

	struct tree* yeni = newNode(5);
	yeni->left = newNode(3);
	yeni->left->left = newNode(1);
	yeni->left->right = newNode(4);
	yeni->right = newNode(6);
	yeni->right->right = newNode(9);
	
	//yeni->right->left =newNode(7);
	

	leaveD(yeni);
	inorder(yeni);


	

	return 0;




}